/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_02060194 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(unsigned long size);
void *func_0204e3a0(int size);
void func_0204fbb4(void *self);
void func_02061084(void *self);
void func_02050044(void *mgr, void *obj);
extern int data_020a0c08[];
extern int data_020a0c34[];
extern int data_020a0cf8[];
extern int data_020a0d24[];
extern int data_020a0d70[];
extern int data_020a0d9c[];
extern void *data_020b8260;
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Owner {
    void *vtable;
    int unk_04[4];
};
struct Object {
    void *vtable;
    int unk_04[5];
};
struct Root : public Owner, public Object {
    int unk_2C[43];
    Root() {
        func_0204fbb4(this);
    }
    ~Root();
};

struct Mid : public Root {
    int unk_D8;
    void *unk_DC;
    int unk_E0;
    u8 unk_E4;
    Mid() {
        Owner::vtable  = data_020a0c08;
        Object::vtable = data_020a0c34;
        unk_D8         = 0;
        unk_E0         = 0;
        unk_E4         = 0;
        unk_DC         = func_0204e3a0(0x200);
    }
    ~Mid();
};

struct ClassA : public Mid {
    void *unk_E8;
    void *unk_EC;
    ClassA() {
        Owner::vtable  = data_020a0d70;
        Object::vtable = data_020a0d9c;
        unk_EC         = 0;
        unk_E8         = func_0204e3a0(0x200);
    }
    ~ClassA();
};

struct ClassB : public Mid {
    ClassB() {
        Owner::vtable  = data_020a0cf8;
        Object::vtable = data_020a0d24;
    }
    ~ClassB();
};

struct ClassC {
    int unk_00[0x45];
    ClassC() {
        func_02061084(this);
    }
    ~ClassC();
};

struct Globals {
    ClassA *a;
    ClassC *c;
    ClassB *b;
};

extern "C" {
extern Globals data_020b8bc4;

int func_02060194(void) {
    if (data_020b8bc4.a != 0 || data_020b8bc4.b != 0 || data_020b8bc4.c != 0) {
        return 0;
    }
    data_020b8bc4.a = new ClassA;
    if (data_020b8bc4.a == 0) {
        return 0;
    }
    data_020b8bc4.b = new ClassB;
    if (data_020b8bc4.b == 0) {
        return 0;
    }
    data_020b8bc4.c = new ClassC;
    if (data_020b8bc4.c == 0) {
        return 0;
    }
    func_02050044(data_020b8260, data_020b8bc4.a);
    func_02050044(data_020b8260, data_020b8bc4.b);
    func_02050044(data_020b8260, data_020b8bc4.c);
    return 1;
}
}
