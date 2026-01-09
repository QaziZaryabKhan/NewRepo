#include <iostream>
using namespace std;

class heapsort
{
public:
    int arr[100];
    int n;
    // for  input
    void input()
    {
        cout << "Enter number of elements: ";
        cin >> n;

        cout << "Enter elements:\n";
              for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
    }

    //  function for heap sort 
    void heap(int size, int i)
    {
        int largest = i,
        left = 2 * i + 1,
                right = 2 * i + 2;

        if (left < size && arr[left] > arr[largest])
            largest = left;

        if (right < size && arr[right] > arr[largest])
            largest = right;

        if (largest != i)
        {
            swap(arr[i], arr[largest]);
                heap(size, largest);
        }
    }

    // Heap Sort function
    void sort()
    {
        //  making Max heap   
        for (int i = n / 2 - 1; i >= 0; i--)
        {
                  heap(n, i);
        }

        // Extract elements from heap
        for (int i = n - 1; i > 0; i--)
        {
                      swap(arr[0], arr[i]);
          heap(i, 0);
        }
    }

    // Display array
    void display()
    {
        cout << "Sorted array:\n";
        for (int i = 0; i < n; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main()
{
    heapsort h;

       h.input();
       h.sort();
    h.display();

    return 0;
}
