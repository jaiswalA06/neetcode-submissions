class MyHashSet {
public:
    vector<int> obj;

    MyHashSet() {

    }
    
    void add(int key) {
        for(auto it: obj){
            if(it == key){
                return;
            }
        }
        obj.push_back(key);
    }
    
    void remove(int key) {
        auto it=find(obj.begin(),obj.end(), key);

        if(it!=obj.end()){
            obj.erase(it);
        }
    }
    
    bool contains(int key) {
        for(auto it: obj){
            if(it==key){
                return true;
            }
        }
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */