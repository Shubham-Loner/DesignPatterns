#include<iostream>
using namespace std;

// abstract classes for different behaviors
class talk {
    public:
    virtual void talkable() = 0;
};

class walk{
    public:
    virtual void walkable() = 0;
};

class fly{
    public:
    virtual void flyable() = 0;
};

// mutliple classes for defining the behavoir based on the different abstract classes 
// talk :- GoodTalk, BadTalk      walk :- StraightWalk, ZigZagWalk       fly :- StraightFly, ZigZagFly 
class BadTalk : public talk{
    public:
    void talkable(){
        cout<<"I can talk badly"<<endl;
    }
};

class GoodTalk : public talk{
    public:
    void talkable(){
        cout<<"I can talk well"<<endl;
    }
};

class StraightWalk : public walk{
    public:
    void walkable(){
        cout<<"I can walk straight"<<endl;
    }
};

class ZigZagWalk : public walk{
    public:
    void walkable(){
        cout<<"I can walk in zigzag"<<endl;
    }
};

class straightFly : public fly{
    public:
    void flyable(){
        cout<<"I can fly straight"<<endl;
    }
};

class zigzagFly : public fly{
    public:
    void flyable(){
        cout<<"I can fly in zigzag"<<endl;
    }
};
//Main Class Robot that will have the different behaviors as its attributes
class Robot{
    public:
    talk *talkWay;
    walk *walkWay;
    fly *flyWay;
    
    Robot(talk *t, walk *w, fly *f) {
        this->talkWay = t;
        this->walkWay = w;
        this->flyWay = f;
    }
    void projection(){
        cout<<"Its movement is restricted to certain directions"<<endl;
    }
    void talking(){
        talkWay->talkable();
    }
    void walking(){
        walkWay->walkable();
    }

    void flying(){
        flyWay->flyable();
    }
};

int main(){
    Robot *r1 = new Robot(new GoodTalk(), new StraightWalk(), new straightFly());
    r1->talking();
    r1->walking();
    r1->flying();
}
