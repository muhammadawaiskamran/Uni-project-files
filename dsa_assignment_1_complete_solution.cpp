/* 		Muhammad Awais Kamran
 		S2025376-033
 		DSA(A1) ASS#2  BSAI 
		 Faculty teacher: Mam Sadaf Jabeen */
#include<iostream>
#include<cstring>
using namespace std;
 
/* -------------------------- Q1: Arrays & Searching ----------------------------
Q1.A.1: What is contiguous memory allocation? Why do arrays use it, and what access-time advantage does it provide?
     -Contiguous memory allocation means storing elements in adjacent memory locations.
	   -Arrays use it to allow direct access using index. It provides O(1) access time

 
Q1.A.2: What is a memory leak? Describe one realistic scenario in C++ where working with arrays causes a memory leak?
			 -Memory leak occurs when dynamically allocated memory is not deleted.
 				-Example: using new[] for array but forgetting delete[].

Q1.A.3: What is the difference between a fixed-size (static) array and a dynamic array? Why does fixed size matter?
	- Static array has fixed size, dynamic array can change size.
  -Fixed size matters because memory is allocated at compile time.

Q1.A.4:Explain in your own words why array element access is O(1). Why is this not the case for a Linked List?
 -Array access is O(1) because index directly maps to memory.
 -Linked list requires traversal so it's O(n). */

int linearSearch(int arr[], int size, int key) {
    for(int i = 0; i < size; i++) {
        if(arr[i] == key) return i;					//Q1.B.1
    }
    return -1;}

void findMinMax(int arr[], int size, int &min, int &max) {
    min = max = arr[0];
    for(int i = 1; i < size; i++) {
        if(arr[i] < min) min = arr[i];					// Q1.B.2 
        if(arr[i] > max) max = arr[i];}}

/*................................... Q2: Bubble Sort ..................................

Q2.A.1:In your own words, explain how Bubble Sort works. What happens in each pass and why is it called 'Bubble' Sort?
 -Bubble sort compares adjacent elements and swaps them if needed.
 -Larger elements "bubble" to the end each pass.

Q2.A.2:What is the time complexity of Bubble Sort in the best, average, and worst case? How does it differ from the worst case if the array is already sorted and an optimisation flag is used?
 -Best: O(n), Worst: O(n^2), Average: O(n^2)
 -With optimization, best case becomes O(n) when already sorted.

Q2.A.3: Compare Bubble Sort and Selection Sort: which is generally preferred and why? Mention at least one scenario where one might be chosen over the other.
 -Selection sort makes fewer swaps, but bubble sort is easier.
' -Bubble sort is used when detecting sorted arrays.*/

void bubbleSort(int arr[], int size, int &swapCount) {
    for(int i = 0; i < size-1; i++) {
        bool swapped = false;
        for(int j = 0; j < size-i-1; j++) {				//Q2.B.1
            if(arr[j] > arr[j+1]) {						
                swap(arr[j], arr[j+1]);
                swapCount++;
                swapped = true; }}
        cout << "Pass " << i+1 << ": ";
        for(int k = 0; k < size; k++) cout << arr[k] << " ";		//Q2.B.2
        cout << endl;
        if(!swapped) break;}}

/* ========================= Q3: Binary Search =========================

Q3.A.1: What is the prerequisite condition for Binary Search to work correctly? Why does this condition matter?
 -Array must be sorted. Otherwise binary search fails.

Q3.A.2: Dry-run Binary Search on {2, 5, 8, 12, 16, 23, 38, 45} with key = 23. Show the values of low, mid, and high at each step inside a comment.
 -Dry run example:
 -low=0 high=7 mid=3 -> value =12 , i=1
 -low=4 high=7 mid=5  -> value = 23 , i=2

Q3.A.3: Why is Binary Search faster than Linear Search for large inputs? Express both in Big O and explain the difference intuitively.
 -Binary Search: O(log n), Linear Search: O(n)
 -Binary search halves data each step. */

int binarySearch(int arr[], int size, int key, int &iterations) {
    int low = 0, high = size - 1;
    while(low <= high) {
        iterations++;										//Q3.B.1
        int mid = (low + high) / 2;
        if(arr[mid] == key) return mid;
        else if(arr[mid] < key) low = mid + 1;				//Q3.B.2
        else high = mid - 1;}
    return -1;}

/* ,,,,,,,,,,,,,,,,,,,,,,,,,, Q4: Complexity ,,,,,,,,,,,,,,,,,,,,,,,,,,,

Q4.A.1: What does Big O notation describe? Why do we express complexity in Big O rather than measuring runtime in seconds?
 -Big O describes growth of runtime with input size.
 -We use it instead of seconds because hardware differs.

Q4.A.2: Explain the difference between Big O (worst case), Big Omega (best case), and Big Theta (tight bound) using an analogy of your choice?
-Big O = worst case, Omega = best case, Theta = exact bound.

Q4.A.3: Rank the following from fastest to slowest for large n: O(n²), O(log n), O(1), O(n log n), O(n)?
 -Fastest to slowest: O(1), O(log n), O(n), O(n log n), O(n^2)

Q4.A.4: What is Space Complexity? If a function creates a temporary array of size n internally, what is its space complexity and why?
 -Space complexity = memory used.
 -Temporary array of size n = O(n)8 

Q4.A.5: A student says: 'My computer is faster, so my O(n²) solution will always beat an O(n log n) one.' Is this correct? Explain using asymptotic reasonin?
 -Faster computer doesn't change complexity class.
 -O(n log n) always better for large n.

 Nested loop = O(n^2)   */
void nestedLoop(int arr[], int n) {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cout << arr[i] + arr[j] << " ";  }}}
//Q4.B.1
// Single loop = O(n)
void singleLoop(int arr[], int n) {
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";  }}

// Q4.B.2
// Time complexity: O(n^2)
// Better approach: sort + binary search or use hash set → O(n)

bool checkElements(int A[], int B[], int n) {
    for(int i = 0; i < n; i++) {
        bool found = false;
        for(int j = 0; j < n; j++) {
            if(A[i] == B[j]) {
                found = true;
                break;  }}
        if(!found) return false;}
    return true;}

/* ========================= Q5: Linked List =========================

Q5.A.1: What is a Singly Linked List? How does its memory structure differ from an array?
 -Linked list stores nodes in non-contiguous memory.

Q5.A.2: State the time complexities for: insertion at head, insertion at tail, and deletion by value in a singly linked list. Briefly justify each?
 -Insert head: O(1), Insert tail: O(n), Delete: O(n)

Q5.A.3: What happens if you remove a node from a linked list in C++ without calling delete on it? What is this problem called, and how do you avoid it?
 -Not deleting causes memory leak.
*/
struct Node {
    int data;
    Node* next; };
class LinkedList {
public:
    Node* head;
    LinkedList() {
        head = nullptr;}
    void insertAtHead(int val) {
        Node* newNode = new Node{val, head};
        head = newNode;}
    void insertAtTail(int val) {
        Node* newNode = new Node{val, nullptr};
        if(head == nullptr) {
            head = newNode;
            return;}
        Node* temp = head;
        while(temp->next != nullptr) temp = temp->next;
        temp->next = newNode;}
    void deleteByValue(int val) {
        if(head == nullptr) return;
        if(head->data == val) {
            Node* temp = head;
            head = head->next;
            delete temp;
            return;}
        Node* temp = head;
        while(temp->next != nullptr && temp->next->data != val) {
            temp = temp->next;}
        if(temp->next == nullptr) {
            cout << "Value not found\n";
            return;}
        Node* del = temp->next;
        temp->next = temp->next->next;
        delete del;  }
    void display() {
        Node* temp = head;
        while(temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next; }
        cout << "NULL\n";    }};

// ========================= MAIN =========================

int main(){
    // Q1
int arr[10] = {4,15,7,23,1,9,42,18,6,30};
int index = linearSearch(arr, 10, 42);
cout << "Linear Search Index: " << index << endl;
int min, max;
findMinMax(arr, 10, min, max);
cout << "Min: " << min << " Max: " << max << endl;
    // Q2
int arr2[7] = {64,34,25,12,22,11,90};
int swaps = 0;
bubbleSort(arr2, 7, swaps);
cout << "Total swaps: " << swaps << endl;
    // Q3
int arr3[10] = {2,5,8,12,16,23,38,45,56,72};
int iter = 0;
int res = binarySearch(arr3, 10, 56, iter);
cout << "Binary Search Index: " << res << " Iterations: " << iter << endl;
iter = 0;
res = binarySearch(arr3, 10, 100, iter);
cout << "Not Found Iterations: " << iter << endl;
    // Q5
LinkedList list;
list.insertAtHead(10);
list.insertAtTail(20);
list.insertAtHead(5);
list.insertAtTail(30);
list.insertAtTail(40);
list.display();
list.deleteByValue(20);
list.deleteByValue(100);
list.display();
return 0;}

// GitHub: https://github.com/muhammadawaiskamran/Uni-project-files/blob/259629c9e850e19bb10e3ba3455ac355465c3b60/dsa_assignment_1_complete_solution.cpp
