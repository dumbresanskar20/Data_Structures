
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

class SinglyCL
{
    public node first;
    public node last;
    public int iCount;

    public SinglyCL()
    {
        first = null;
        last = null;
        iCount = 0;

        System.out.println("Object of the Class is created.");
    }

    // Insert First
    public void InsertFirst(int iNo)
    {
        node newn = new node(iNo);

        if(first == null)
        {
            first = newn;
            last = newn;
        }
        else
        {
            newn.next = first;
            first = newn;
        }

        iCount++;
        last.next = first;
    }

    // Insert Last
    public void InsertLast(int iNo)
    {
        node newn = new node(iNo);

        if(first == null)
        {
            first = newn;
            last = newn;
        }
        else
        {
            last.next = newn;
            last = newn;
        }

        iCount++;
        last.next = first;
    }

    // Insert At Position
    public void InsertAtPos(int iNo, int iPos)
    {
        if(iPos < 1 || iPos > iCount + 1)
        {
            System.out.println("Invalid Position.");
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
            node temp = first;
            node newn = new node(iNo);

            for(int i = 1; i < iPos - 1; i++)
            {
                temp = temp.next;
            }

            newn.next = temp.next;
            temp.next = newn;

            iCount++;
        }
    }

    // Delete First
    public void DeleteFirst()
    {
        if(first == null)
        {
            return;
        }
        else if(first.next == first)
        {
            first = null;
            last = null;
        }
        else
        {
            first = first.next;
            last.next = first;
        }

        iCount--;
    }

    // Delete Last
    public void DeleteLast()
    {
        if(first == null)
        {
            return;
        }
        else if(first.next == first)
        {
            first = null;
            last = null;
        }
        else
        {
            node temp = first;

            while(temp.next != last)
            {
                temp = temp.next;
            }

            last = temp;
            last.next = first;
        }

        iCount--;
    }

    // Delete At Position
    public void DeleteAtPos(int iPos)
    {
        if(iPos < 1 || iPos > iCount)
        {
            System.out.println("Invalid Position.");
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

            temp.next = temp.next.next;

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
            return;
        }

        do
        {
            System.out.print("|" + temp.data + "|->");
            temp = temp.next;
        }
        while(temp != first);

        System.out.println("FIRST");
        System.out.println();
    }

    // Count
    public int Count()
    {
        return iCount;
    }
};

class program567
{
    public static void main(String a[])
    {
        SinglyCL obj = new SinglyCL();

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
