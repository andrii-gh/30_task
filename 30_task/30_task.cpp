#include "task.cpp"  // важливо для шаблонів
int main() {
    Queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.print();

    q.pop();
    q.print();

    cout << "First: " << q.GetItem() << endl;
    cout << "Count: " << q.GetN() << endl;

    return 0;
}
