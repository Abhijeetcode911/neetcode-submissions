class DynamicArray {
public:
    int* arr;
    int l;
    int c;
    DynamicArray(int capacity) {
      c = capacity;
      l = 0;
      arr = new int[capacity];
    }

    int get(int i) {
        return arr[i];
    }

    void set(int i, int n) {
          arr[i]=n;
    }

    void pushback(int n) {
        if(l==c){
           resize();
        }
        arr[l]=n;
        l++;
    }

    int popback() {
        int v = arr[l-1];
         l--;
         return v;
    }

    void resize() {
       c *= 2;
       int* newarr = new int[c];
       for(int i=0; i<c; i++){
          newarr[i]=arr[i];
       }
       delete[] arr;
       arr = newarr;
    }

    int getSize() {
      return l;
    }

    int getCapacity() {
     return c;
    }
};
