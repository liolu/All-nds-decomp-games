/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_0204f120 */
#include "m2c.h"

typedef unsigned long size_t;

struct Self;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_0209f8f4[];
void *func_0204e330(int size);
void *func_0204e3a0(int size);
int func_0200a65c(int *list, int max);
void func_0204ffe4(void *list, void *object);
extern Self *data_020b8b90;
extern void *data_020b8260;
}

inline void *operator new(size_t n) {
    return func_0204e330(n);
}

struct ObjectVirtual {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual int getType();
};

struct Link {
    void *vtable;
    Link *next;
    Link *prev;

    Link() {
        vtable = data_0209f7fc;
        next   = 0;
        prev   = 0;
    }
    ~Link();
};

struct Object : public Link {
    int unk_0C;
    int type;
    u8 flags;

    Object() {
        vtable = data_0209f938;
        unk_0C = 0;
        flags  = 0;
        type   = ((ObjectVirtual *) this)->getType();
    }
    ~Object();
};

struct Entry {
    u8 unk_00[0x1C];
    s16 unk_1C;
    s16 unk_1E;
    u8 unk_20;
    u8 unk_21[3];
};

struct SelfVtable : public Object {
    SelfVtable() {
        vtable = data_0209f8f4;
    }
    ~SelfVtable();
};

struct Self : public SelfVtable {
    Entry *entries;
    int count;

    Self() {
        int n = func_0200a65c(0, 0);
        func_0200a65c((int *) func_0204e3a0(n * 4), n);
        count             = 0x50;
        entries           = (Entry *) func_0204e3a0(0xB40);
        entries[0].unk_1C = 0;
        entries[0].unk_1E = 0;
        entries[0].unk_20 = 1;
        int m             = count;
        for (int i = 1; i < m; i++) {
            entries[i].unk_1C = 0;
            entries[i].unk_1E = 0;
            entries[i].unk_20 = 0;
        }
    }
    ~Self();
};

extern "C" int func_0204f120(void) {
    if (data_020b8b90 == 0) {
        data_020b8b90 = new Self;
        func_0204ffe4(data_020b8260, data_020b8b90);
        return 1;
    }
    return 0;
}
