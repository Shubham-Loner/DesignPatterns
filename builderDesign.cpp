#include <iostream>
#include<vector>
using namespace std;

class httpRequest{
    private:
    string url;
    string method;
    string timestamp;
    public:
    void execute(){
        cout<<url<<endl;
        cout<<method<<endl;
        cout<<timestamp<<endl;
    }

    friend class httpRequestBuilder;
};

class httpRequestBuilder{
    private:
    httpRequest req;
    public:
    httpRequestBuilder& setUrl(string u){
        req.url = u;
        return *this;
    }

    httpRequestBuilder& setMethod(string m){
        req.method = m;
        return *this;
    }

    httpRequestBuilder& setTimestamp(int t){
        req.timestamp = t;
        return *this;
    }
    httpRequest build(){
        return req;
    }
};

int main(){
    httpRequest request = httpRequestBuilder().setUrl("Shubham").setMethod("To Home").setTimestamp(10).build();

    request.execute();
}