class Node{

private:
    int id;
    string name;
    Node* next;
    Node* prev;

public:
Node(int x,string y);
~Node();
void set_next(Node* n);
void set_prev(Node* p);
Node* get_next();
Node* get_prev();
int get_id();
void print();

};

Node::Node(int x, string y){
id = x;
name = y;
next = nullptr;
prev = nullptr;
}

Node::~Node(){
cout << "Deleting "<< name << endl;
}

void Node::set_next(Node* n){
    next = n;
}

void Node::set_prev(Node* p){
    prev = p;
}

Node* Node::get_next(){
    return next;
}

Node* Node::get_prev(){
    return prev;
}

int Node::get_id(){
    return id;
}

void Node::print(){
    cout id << " "<< name <<endl;
}