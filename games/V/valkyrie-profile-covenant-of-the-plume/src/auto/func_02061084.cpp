/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_02061084 = _ZN14Object02061084C1Ev */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_020a0c08[];
extern int data_020a0c34[];
extern int data_020a0c80[];
extern int data_020a0cac[];
void *func_0204e3a0(int size);
void *func_0204e330(unsigned long size);
void func_020643b4(void *self, int a, int b);
void func_02064578(void *self);
void func_0204fbb4(void *self);
void func_0206459c(void *self, int a, int b);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

/* 0x1C */
struct Texture {
    int unk_00[7];

    Texture(int width, int height) {
        func_020643b4(this, width, height);
    }
};

/* 0x5C */
struct State {
    int unk_00[23];

    State() {
        func_02064578(this);
    }
};

struct Owner {
    void *vtable;
    int unk_04[4];
};
struct Object {
    void *vtable;
    int unk_04[5];
};
struct Object0204fbb4 : public Owner, public Object {
    int unk_2C[43];
    Object0204fbb4() {
        func_0204fbb4(this);
    }
    ~Object0204fbb4();
};

struct Mid : public Object0204fbb4 {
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

struct Object02061084 : public Mid {
    Texture *unk_E8;
    State *unk_EC;
    void *unk_F0;
    void *unk_F4;
    void *unk_F8;
    void *unk_FC;
    int unk_100;
    int unk_104;
    int unk_108;
    int unk_10C;
    int unk_110;
    Object02061084();
    ~Object02061084();
};

Object02061084::Object02061084() {
    Owner::vtable  = data_020a0c80;
    Object::vtable = data_020a0cac;
    unk_E8         = new Texture(0x100, 0x200);
    unk_EC         = new State;
    unk_F0         = func_0204e3a0(0x400);
    unk_F4         = func_0204e3a0(0x400);
    unk_F8         = func_0204e3a0(0x100);
    unk_FC         = func_0204e3a0(0x100);
    unk_100        = 0;
    unk_104        = 0;
    unk_108        = 1;
    unk_10C        = 0;
    unk_110        = 0;
    func_0206459c(unk_EC, 1, 0);
    func_0206459c(unk_EC, 2, 0);
    func_0206459c(unk_EC, 3, 1);
    func_0206459c(unk_EC, 4, 1);
    func_0206459c(unk_EC, 5, 1);
    func_0206459c(unk_EC, 8, 1);
    func_0206459c(unk_EC, 9, 1);
    func_0206459c(unk_EC, 0x16, 1);
    func_0206459c(unk_EC, 0x17, 1);
}
