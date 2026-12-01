#include <iostream>
#include <stdlib.h>
using namespace std;

const int n = 100;

int queueArr[n];
int front = -1, rear = -1;

void enqueue(int val) {
    if (rear == n - 1) {
        cout << "Queue is Full (Overflow)\n";
        return;
    }
    if (front == -1)
        front = 0;
    rear++;
    queueArr[rear] = val;
    cout << "Element inserted successfully.\n";
}

void dequeue() {
    if (front == -1 || front > rear) {
        cout << "Queue is Empty (Underflow)\n";
        return;
    }
    cout << "Deleted element: " << queueArr[front] << endl;
    front++;
    if (front > rear) {
        front = rear = -1;
    }
}

bool isQueueFull() {
    return (rear == n - 1);
}

bool isQueueEmpty() {
    return (front == -1 || front > rear);
}

int peek() {
    if (isQueueEmpty()) {
        cout << "Queue is Empty\n";
        return -1;
    }
    return queueArr[front];
}

int getRear() {
    if (isQueueEmpty()) {
        cout << "Queue is Empty\n";
        return -1;
    }
    return queueArr[rear];
}

int queueSize() {
    if (isQueueEmpty())
        return 0;
    return (rear - front + 1);
}

void displayQueue() {
    if (isQueueEmpty()) {
        cout << "Queue is Empty\n";
        return;
    }
    cout << "Queue elements: ";
    for (int i = front; i <= rear; i++) {
        cout << queueArr[i] << " ";
    }
    cout << endl;
}

int stack[100];
int top = -1;

bool isStackEmpty() {
    return top == -1;
}

bool isStackFull() {
    return top == n - 1;
}

int stackSize() {
    return top + 1;
}

void push(int value) {
    if (isStackFull()) {
        cout << "Stack Overflow! Cannot push element.\n";
    } else {
        top++;
        stack[top] = value;
        cout << value << " pushed to stack.\n";
    }
}

void pop() {
    if (isStackEmpty()) {
        cout << "Stack Underflow! Cannot pop element.\n";
    } else {
        cout << stack[top] << " popped from stack.\n";
        top--;
    }
}

int topElement() {
    if (top == -1) {
        cout << "Stack is empty!" << endl;
        return -1;
    }
    return stack[top];
}

void displayStack() {
    if (isStackEmpty()) {
        cout << "Stack is empty.\n";
    } else {
        cout << "Stack elements (top to bottom):\n";
        for (int i = top; i >= 0; i--) {
            cout << stack[i] << "\n";
        }
    }
}

struct node {
    int data;
    int battery;
    int busy;
    struct node *next;
};
struct node *head = NULL;

void printList() {
    struct node *p = head;
    if (p == NULL) {
        cout << "No robots" << endl;
        return;
    }
    while (p != NULL) {
        cout << "Robot " << p->data << " | Battery " << p->battery << "% | ";
        if (p->busy == 1)
            cout << "Busy" << endl;
        else
            cout << "Free" << endl;
        p = p->next;
    }
}

int searchlist(int key) {
    struct node *temp = head;
    while (temp != NULL) {
        if (temp->data == key)
            return 1;
        temp = temp->next;
    }
    return 0;
}

void insertatbegin(int data, int battery) {
    if (searchlist(data) == 1) {
        cout << "Robot ID already exists" << endl;
        return;
    }
    struct node *lk = (struct node*) malloc(sizeof(struct node));
    lk->data = data;
    lk->battery = battery;
    lk->busy = 0;
    lk->next = head;
    head = lk;
    cout << "Robot added." << endl;
}

void deletenode(int key) {
    struct node *temp = head, *prev = NULL;
    if (temp != NULL && temp->data == key) {
        head = temp->next;
        cout << "Robot removed." << endl;
        return;
    }
    while (temp != NULL && temp->data != key) {
        prev = temp;
        temp = temp->next;
    }
    if (temp == NULL) {
        cout << "Robot not found" << endl;
        return;
    }
    prev->next = temp->next;
    cout << "Robot removed." << endl;
}

void updateStatus(int key, int busy) {
    struct node *temp = head;
    while (temp != NULL) {
        if (temp->data == key) {
            temp->busy = busy;
            return;
        }
        temp = temp->next;
    }
    cout << "Robot not found" << endl;
}

int findFreeRobot() {
    struct node *temp = head;
    while (temp != NULL) {
        if (temp->busy == 0)
            return temp->data;
        temp = temp->next;
    }
    return -1;
}

struct Node {
    int data;
    struct Node *left, *right;
    Node(int data) {
        this->data = data;
        left = right = NULL;
    }
};
Node* root = NULL;

Node* insert(Node* root, int key) {
    if (root == nullptr)
        return new Node(key);
    if (key < root->data)
        root->left = insert(root->left, key);
    else
        root->right = insert(root->right, key);
    return root;
}

bool search(Node* root, int key) {
    if (root == nullptr) return false;
    if (root->data == key) return true;
    if (key > root->data)
        return search(root->right, key);
    else
        return search(root->left, key);
}

Node* getSuccessor(Node* curr) {
    curr = curr->right;
    while (curr != nullptr && curr->left != nullptr)
        curr = curr->left;
    return curr;
}

Node* delNode(Node* root, int x) {
    if (root == nullptr)
        return root;
    if (root->data > x)
        root->left = delNode(root->left, x);
    else if (root->data < x)
        root->right = delNode(root->right, x);
    else {
        if (root->left == nullptr) {
            Node* temp = root->right;
            delete root;
            return temp;
        }
        if (root->right == nullptr) {
            Node* temp = root->left;
            delete root;
            return temp;
        }
        Node* succ = getSuccessor(root);
        root->data = succ->data;
        root->right = delNode(root->right, succ->data);
    }
    return root;
}

void inorderTraversal(struct Node* node) {
    if (node == NULL)
        return;
    inorderTraversal(node->left);
    cout << node->data << " ";
    inorderTraversal(node->right);
}

void preorderTraversal(struct Node* node) {
    if (node == NULL)
        return;
    cout << node->data << " ";
    preorderTraversal(node->left);
    preorderTraversal(node->right);
}

void postorderTraversal(struct Node* node) {
    if (node == NULL)
        return;
    postorderTraversal(node->left);
    postorderTraversal(node->right);
    cout << node->data << " ";
}

void sortLinkedList(struct node** head_ref) {
    struct node *current = *head_ref, *index = NULL;
    int temp;
    if (head_ref == NULL || *head_ref == NULL) {
        cout << "No robots to sort" << endl;
        return;
    } else {
        while (current != NULL) {
            index = current->next;
            while (index != NULL) {
                if (current->battery > index->battery) {
                    temp = current->data;
                    current->data = index->data;
                    index->data = temp;
                    temp = current->battery;
                    current->battery = index->battery;
                    index->battery = temp;
                    temp = current->busy;
                    current->busy = index->busy;
                    index->busy = temp;
                }
                index = index->next;
            }
            current = current->next;
        }
    }
    cout << "Robots sorted by battery:" << endl;
    printList();
}

void createCommand(int id) {
    if (id <= 0) {
        cout << "Invalid task ID" << endl;
        return;
    }
    if (search(root, id)) {
        cout << "ID already exists" << endl;
        return;
    }
    root = insert(root, id);
    enqueue(id);
}

void dispatchCommand() {
    int id = peek();
    if (id == -1)
        return;
    dequeue();
    if (!search(root, id)) {
        cout << "Task " << id << " was deleted, so it is skipped." << endl;
        return;
    }
    int r = findFreeRobot();
    if (r == -1) {
        cout << "No free robot. Task goes back to the queue." << endl;
        enqueue(id);
        return;
    }
    updateStatus(r, 1);
    cout << "Robot " << r << " is working on task " << id << endl;
    push(id);
    updateStatus(r, 0);
    cout << "Task " << id << " completed." << endl;
}

void undoCommand() {
    int id = topElement();
    if (id == -1)
        return;
    pop();
    enqueue(id);
    cout << "Task " << id << " is waiting again." << endl;
}

int main() {
    int choice, id, battery, status;
    do {
        cout << "\n===== Robot Task Dispatcher =====\n";
        cout << "1. Add robot\n";
        cout << "2. Remove robot\n";
        cout << "3. Update robot status\n";
        cout << "4. Show all robots\n";
        cout << "5. Create command\n";
        cout << "6. Dispatch next command\n";
        cout << "7. Undo last completed command\n";
        cout << "8. Search task by ID\n";
        cout << "9. Show all tasks\n";
        cout << "10. Sort robots by battery\n";
        cout << "11. Delete task by ID\n";
        cout << "12. Show waiting and completed commands\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            choice = -1;
        }

        switch (choice) {
        case 1:
            cout << "Enter robot ID: ";
            cin >> id;
            cout << "Enter battery (0-100): ";
            cin >> battery;
            if (id <= 0 || battery < 0 || battery > 100)
                cout << "Invalid input" << endl;
            else
                insertatbegin(id, battery);
            break;
        case 2:
            cout << "Enter robot ID: ";
            cin >> id;
            deletenode(id);
            break;
        case 3:
            cout << "Enter robot ID: ";
            cin >> id;
            cout << "Enter status (0 = Free, 1 = Busy): ";
            cin >> status;
            if (status != 0 && status != 1)
                cout << "Invalid input" << endl;
            else
                updateStatus(id, status);
            break;
        case 4:
            printList();
            break;
        case 5:
            cout << "Enter task ID: ";
            cin >> id;
            createCommand(id);
            break;
        case 6:
            dispatchCommand();
            break;
        case 7:
            undoCommand();
            break;
        case 8:
            cout << "Enter task ID: ";
            cin >> id;
            if (search(root, id))
                cout << "Task " << id << " found" << endl;
            else
                cout << "Task not found" << endl;
            break;
        case 9:
            if (root == NULL) {
                cout << "No tasks" << endl;
                break;
            }
            cout << "Inorder: ";
            inorderTraversal(root);
            cout << "\nPreorder: ";
            preorderTraversal(root);
            cout << "\nPostorder: ";
            postorderTraversal(root);
            cout << endl;
            break;
        case 10:
            sortLinkedList(&head);
            break;
        case 11:
            cout << "Enter task ID: ";
            cin >> id;
            if (!search(root, id))
                cout << "Task not found" << endl;
            else {
                root = delNode(root, id);
                cout << "Task deleted." << endl;
            }
            break;
        case 12:
            cout << "Waiting commands: " << queueSize() << endl;
            displayQueue();
            if (!isQueueEmpty())
                cout << "Next task: " << peek() << " | Last task: " << getRear() << endl;
            cout << "Completed commands: " << stackSize() << endl;
            displayStack();
            break;
        case 0:
            cout << "Exiting program...\n";
            break;
        default:
            cout << "Invalid Choice\n";
        }
    } while (choice != 0);

    return 0;
}
