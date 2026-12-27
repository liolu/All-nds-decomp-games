/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_02050918 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(unsigned long size);
void func_0204e410(void *p);
void func_02051740(void);
extern int data_0209fa78[];
extern int data_0209fa98[];
extern void *data_020b8b94;
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Obj {
    virtual ~Obj();
};

struct Entry {
    Obj *obj;
    void *a;
    void *b;

    Entry() {
        obj = 0;
        a   = 0;
        b   = 0;
    }
    void Release() {
        if (obj != 0) {
            delete obj;
            obj = 0;
        }
        if (a != 0) {
            func_0204e410(a);
            a = 0;
        }
        if (b != 0) {
            func_0204e410(b);
            b = 0;
        }
    }
};

/* Owned buffer. Destructor: func_02050b48. */
struct Buffer {
    /* 0x00 */ void *data;

    Buffer() {
        data = 0;
    }
    ~Buffer();
    void Release() {
        if (data != 0) {
            func_0204e410(data);
            data = 0;
        }
    }
};

/* Destructor: func_02050b70. */
struct Sub {
    /* 0x1C */ void *vtable;
    /* 0x20 */ void *unk_04;
    /* 0x24 */ void *unk_08;
    /* 0x28 */ int unk_0C;
    /* 0x2C */ int unk_10;
    /* 0x30 */ int unk_14;
    /* 0x34 */ u8 unk_18 : 1;

    ~Sub();
    Sub() {
        vtable = data_0209fa78;
        unk_04 = 0;
        unk_08 = 0;
        unk_0C = 0;
        unk_10 = 0;
        unk_14 = 0;
        unk_18 = 0;
    }
    void Release() {
        if (unk_18) {
            if (unk_04 != 0) {
                func_0204e410(unk_04);
                unk_04 = 0;
            }
            if (unk_08 != 0) {
                func_0204e410(unk_08);
                unk_08 = 0;
            }
            unk_18 = 0;
        }
    }
};

struct Base {
    void *vtable;
    Base() {
        vtable = data_0209fa98;
    }
};

struct Self : public Base {
    /* 0x04 */ Entry entries[2];
    /* 0x1C */ Sub sub;
    /* 0x38 */ Buffer buffer;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ int unk_40;
    /* 0x44 */ u8 unk_44;

    Self() {
        unk_40 = 0;
        unk_44 = 0;
        func_02051740();
        Release();
    }
    void Release() {
        unk_44 = 0;
        entries[0].Release();
        entries[1].Release();
        sub.Release();
        buffer.Release();
    }
};

extern "C" int func_02050918(void) {
    if (data_020b8b94 == 0) {
        data_020b8b94 = new Self;
        return 1;
    }
    return 0;
}
