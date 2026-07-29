#include<iostream>
#include<vector>
using namespace std;

class Character{
    public:
    virtual string getAbilites()=0;
};

class Mario : public Character{
    string getAbilites(){
        return "Mario";
    }
};

class Decorator : public Character{
    protected:
    Character* ch;
    public:
    Decorator(Character* c){
        this->ch = c; 
    }
    virtual string getAbilites()=0;
};

class HeightUp : public Decorator{
    public:
    HeightUp(Character* c) : Decorator(c){}
    string getAbilites(){
        return ch->getAbilites()+"with Height Up";
    }
};

class Booster : public Decorator{
    public:
    Booster(Character* c) : Decorator(c){}
    string getAbilites(){
        return ch->getAbilites()+"with booster";
    }
};

int main(){
    Character* hero = new Mario();
    cout<<hero->getAbilites()<<endl;
    hero = new HeightUp(hero);
    cout<<hero->getAbilites()<<endl;
    hero = new Booster(hero);
    cout<<hero->getAbilites()<<endl;
    return 0;

}
