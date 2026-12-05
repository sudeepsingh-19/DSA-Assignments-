
#include <iostream>
using namespace std;

class PriorityQueue
{
    int heap[100];
    int size;

public:
    PriorityQueue()
    {
        size = 0;
    }

    void insert(int x)
    {
        if (size == 100)
        {
            cout << "Priority Queue is Full\n";
            return;
        }

        int i = size;
        heap[size] = x;
        size++;

        while (i > 0 && heap[(i - 1) / 2] < heap[i])
        {
            swap(heap[i], heap[(i - 1) / 2]);
            i = (i - 1) / 2;
        }

        cout << "Element Inserted\n";
    }

    void deleteMax()
    {
        if (size == 0)
        {
            cout << "Priority Queue is Empty\n";
            return;
        }

        cout << "Deleted Element: " << heap[0] << endl;

        heap[0] = heap[size - 1];
        size--;

        int i = 0;

        while (true)
        {
            int largest = i;
            int left = 2 * i + 1;
            int right = 2 * i + 2;

            if (left < size && heap[left] > heap[largest])
                largest = left;

            if (right < size && heap[right] > heap[largest])
                largest = right;

            if (largest == i)
                break;

            swap(heap[i], heap[largest]);
            i = largest;
        }
    }

    void peek()
    {
        if (size == 0)
            cout << "Priority Queue is Empty\n";
        else
            cout << "Highest Priority Element: " << heap[0] << endl;
    }

    void display()
    {
        if (size == 0)
        {
            cout << "Priority Queue is Empty\n";
            return;
        }

        cout << "Priority Queue: ";

        for (int i = 0; i < size; i++)
            cout << heap[i] << " ";

        cout << endl;
    }
};

int main()
{
    PriorityQueue pq;
    int choice, x;

    do
    {
        cout << "\n1. Insert";
        cout << "\n2. Delete";
        cout << "\n3. Peek";
        cout << "\n4. Display";
        cout << "\n5. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter element: ";
                cin >> x;
                pq.insert(x);
                break;

            case 2:
                pq.deleteMax();
                break;

            case 3:
                pq.peek();
                break;

            case 4:
                pq.display();
                break;

            case 5:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid Choice\n";
        }

    } while (choice != 5);

    return 0;
}

