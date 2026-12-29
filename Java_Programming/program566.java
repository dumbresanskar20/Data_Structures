
class node
{
    int data;
    node next;
    node prev;

    public node(int no)
    {
        this.data = no;
        this.next = null;
        this.prev = null;
    }
};

class DoublyLL
{
    public int iCount;
    public node first;

    public DoublyLL()
    {
        this.first = null;
        this.iCount = 0;

        System.out.println("Object of the Class is created.");
    }

    // Insert First
    public void InsertFirst(int iNo)
    {
        node newn = new node(iNo);

        if(first == null)
        {
            first = newn;
        }
        else
        {
            newn.next = first;
            first.prev = newn;
            first = newn;
        }

        iCount++;
    }

    // Insert Last
    public void InsertLast(int iNo)
    {
        node newn = new node(iNo);

        if(first == null)
        {
            first = newn;
        }
        else
        {
            node temp = first;

            while(temp.next != null)
            {
                temp = temp.next;
            }

            temp.next = newn;
            newn.prev = temp;
        }

        iCount++;
    }

    // Insert At Position
    public void InsertAtPos(int iNo, int iPos)
    {
        if((iPos < 1) || (iPos > iCount + 1))
        {
            System.out.println("Invalid position");
            return;
        }

        if(iPos == 1)
        {
            InsertFirst(iNo);
        }
        else if(iPos == iCount + 1)
        {
            InsertLast(iNo);
        }
        else
        {
            node newn = new node(iNo);
            node temp = first;

            for(int i = 1; i < iPos - 1; i++)
            {
                temp = temp.next;
            }

            newn.next = temp.next;
            temp.next.prev = newn;

            temp.next = newn;
            newn.prev = temp;

            iCount++;
        }
    }

    // Delete First
    public void DeleteFirst()
    {
        if(first == null)
        {
            System.out.println("Linked List is Empty.");
            return;
        }
        else if(first.next == null)
        {
            first = null;
        }
        else
        {
            first = first.next;
            first.prev = null;
        }

        iCount--;
    }

    // Delete Last
    public void DeleteLast()
    {
        if(first == null)
        {
            System.out.println("Linked List is Empty.");
            return;
        }
        else if(first.next == null)
        {
            first = null;
        }
        else
        {
            node temp = first;

            while(temp.next.next != null)
            {
                temp = temp.next;
            }

            temp.next.prev = null;
            temp.next = null;
        }

        iCount--;
    }

    // Delete At Position
    public void DeleteAtPos(int iPos)
    {
        if((iPos < 1) || (iPos > iCount))
        {
            System.out.println("Invalid position");
            return;
        }

        if(iPos == 1)
        {
            DeleteFirst();
        }
        else if(iPos == iCount)
        {
            DeleteLast();
        }
        else
        {
            node temp = first;

            for(int i = 1; i < iPos - 1; i++)
            {
                temp = temp.next;
            }

            node target = temp.next;

            temp.next = target.next;
            target.next.prev = temp;

            target.next = null;
            target.prev = null;

            iCount--;
        }
    }

    // Display
    public void Display()
    {
        node temp = first;

        if(first == null)
        {
            System.out.println("Linked List is Empty.");
        }
        else
        {
            while(temp != null)
            {
                System.out.print("|" + temp.data + "|->");
                temp = temp.next;
            }

            System.out.println("NULL");
        }
    }

    // Count
    public int Count()
    {
        return iCount;
    }
};

class program566
{
    public static void main(String a[])
    {
        DoublyLL obj = new DoublyLL();

        obj.InsertFirst(11);
        obj.InsertLast(51);
        obj.InsertAtPos(21, 2);

        obj.Display();

        obj.DeleteAtPos(2);
        obj.Display();

        obj.DeleteFirst();
        obj.Display();

        obj.DeleteLast();
        obj.Display();

        System.out.println("Count of elements in the linked list: " + obj.Count());
    }
}
