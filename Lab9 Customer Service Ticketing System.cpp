#include <iostream>
using namespace std;

#define MAX 5   // Maximum number of tickets

// Queue variables
int queue[MAX];
int front = -1;
int rear = -1;

// Function to check if queue is empty
bool isEmpty()
{
    return (front == -1);
}

// Function to check if queue is full
bool isFull()
{
    return (rear == MAX - 1);
}

// Function to add a customer ticket (Enqueue)
void enqueue()
{
    if (isFull())
    {
        cout << "Queue is FULL. Cannot add more tickets.\n";
        return;
    }

    int ticketID;
    cout << "Enter Ticket ID: ";
    cin >> ticketID;

    if (front == -1)
        front = 0;

    rear++;
    queue[rear] = ticketID;

    cout << "Ticket added successfully.\n";
}

// Function to process next ticket (Dequeue)
void dequeue()
{
    if (isEmpty())
    {
        cout << "Queue is EMPTY. No ticket to process.\n";
        return;
    }

    cout << "Processing Ticket ID: " << queue[front] << endl;

    if (front == rear)
    {
        front = rear = -1; // Queue becomes empty
    }
    else
    {
        front++;
    }
}

// Function to display all pending tickets
void display()
{
    if (isEmpty())
    {
        cout << "No pending tickets.\n";
        return;
    }

    cout << "Pending Tickets:\n";
    for (int i = front; i <= rear; i++)
    {
        cout << queue[i] << " ";
    }
    cout << endl;
}

// Function to cancel a specific ticket (Advanced)
void cancelTicket()
{
    if (isEmpty())
    {
        cout << "Queue is EMPTY. No ticket to cancel.\n";
        return;
    }

    int ticketID;
    cout << "Enter Ticket ID to cancel: ";
    cin >> ticketID;

    int i;
    for (i = front; i <= rear; i++)
    {
        if (queue[i] == ticketID)
        {
            break;
        }
    }

    if (i > rear)
    {
        cout << "Ticket not found.\n";
        return;
    }

    for (int j = i; j < rear; j++)
    {
        queue[j] = queue[j + 1];
    }

    rear--;

    if (rear < front)
        front = rear = -1;

    cout << "Ticket cancelled successfully.\n";
}

// Main function (Menu Driven)
int main()
{
    int choice;

    do
    {
        cout << "\n--- Customer Service Ticketing System ---\n";
        cout << "1. Add Ticket (Enqueue)\n";
        cout << "2. Process Ticket (Dequeue)\n";
        cout << "3. Display Tickets\n";
        cout << "4. Check if Queue is Empty\n";
        cout << "5. Check if Queue is Full\n";
        cout << "6. Cancel a Ticket\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            enqueue();
            break;
        case 2:
            dequeue();
            break;
        case 3:
            display();
            break;
        case 4:
            if (isEmpty())
                cout << "Queue is EMPTY.\n";
            else
                cout << "Queue is NOT EMPTY.\n";
            break;
        case 5:
            if (isFull())
                cout << "Queue is FULL.\n";
            else
                cout << "Queue is NOT FULL.\n";
            break;
        case 6:
            cancelTicket();
            break;
        case 0:
            cout << "Exiting program...\n";
            break;
        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 0);

    return 0;
}
