#include "LL.h"
class LL{
private:
int size;
Node* head;

public:
LL();
~LL();
void print_list();
void print_listR();
void insert(int id, string name);
int delets(int id);
int is_Empty();
};

LL::LL(){
head = nullptr;
size = 0;
}

LL::~LL(){

}