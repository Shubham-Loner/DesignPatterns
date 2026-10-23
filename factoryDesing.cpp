#include <iostream>
using namespace std;
class burger {
    public : 
    virtual void prepare()=0;
};

class wheatBurger : public burger{
    public:
    void prepare(){
        cout<<"prepare wheat burger"<<endl;
    }
};

class maidaBurger : public burger{
    public:
    void prepare(){
        cout<<"prepare maida burger"<<endl;
    }
};
class Factory{
    public:
    burger * b;
    Factory( burger * b){
     this ->b = b;
    }
    virtual void create()=0;
    void prepareBurger(){
    b->prepare();
    }
};

class singh : public Factory{
    public:
    singh( burger * b):Factory(b){}
    void create(){
        cout<<"I am singh"<<endl;
    }
};

class verma : public Factory{
    public:
    verma( burger * b):Factory(b){}
    void create(){
        cout<<"I am verma"<<endl;
    }
};

int main(){
    Factory * f = new singh(new wheatBurger());
    f->create();
    f->prepareBurger();
}
