/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov007_020be370 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(unsigned long size);
void func_02066428(void *);
void func_ov007_020be1dc(void *);
void func_0204ed18(void *, int, int);
void func_020524cc(void *, int);
void func_02052484(void *, void *, int);
int func_02066cc8(int, void *, int);
void func_0204ffe4(void *, void *);
void func_ov007_020be8a4(void *, void *, int);
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_ov007_020ced58[];
extern int data_ov007_020cee20[];
extern void *data_020b8260;
extern void *data_020b8aa8;
extern void *data_020b8b98;
extern u8 data_020bcc00[];
extern int data_ov007_020ced10[];
extern u8 data_ov007_020cec70[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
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

struct Cursor : public Object {
    u8 unk_15;
    int unk_18;
    int unk_1C;
    int unk_20;
    int unk_24;
    int unk_28;
    u8 unk_2C;
    u8 unk_2D;
    Cursor() {
        vtable = data_ov007_020ced58;
        unk_15 = 0;
        unk_18 = 0;
        unk_1C = 0;
        unk_20 = 30;
        unk_24 = 0;
        unk_28 = 0;
        unk_2C = 1;
        unk_2D = 0;
    }
    ~Cursor();
};

struct Other : public Object {
    u8 unk_15;
    Other() {
        vtable = data_ov007_020cee20;
        unk_15 = 1;
    }
    ~Other();
};

typedef struct {
    u8 pad_00[0x20];
    int unk_20;
    u8 unk_24;
} Entry;

typedef struct {
    u8 pad_00[0x10];
    int unk_10;
    int unk_14;
    int unk_18;
    Cursor *unk_1C;
    int unk_20;
    Other *unk_24;
    u8 unk_28;
} Self;

typedef struct {
    u8 pad_00[0x9FC];
    u8 unk_9FC;
    u8 pad_9FD[0xA48 - 0x9FD];
    int unk_A48;
    int unk_A4C;
    u8 *unk_A50;
    u8 *unk_A54;
} Work;

extern "C" void func_ov007_020be370(Self *self) {
    func_02066428(self);
    func_ov007_020be1dc(self);
    func_0204ed18(data_020b8aa8, 0xF0, 0x12C);
    func_020524cc(data_020b8b98, 5);
    u8 *p = ((Work *) data_020bcc00)->unk_A54;
    if (p != 0) {
        p += 0x18;
    }
    func_02052484(data_020b8b98, p, 2);
    self->unk_10 = func_02066cc8(((Work *) data_020bcc00)->unk_A48, data_ov007_020ced10, 0);
    self->unk_18 = ((Work *) data_020bcc00)->unk_9FC;
    self->unk_1C = new Cursor;
    func_0204ffe4(data_020b8260, self->unk_1C);
    Entry *e = (Entry *) (data_ov007_020cec70 + self->unk_18 * 0x28);
    func_ov007_020be8a4(self->unk_1C, e, 0);
    self->unk_1C->unk_20                    = e->unk_20;
    self->unk_1C->unk_2C                    = e->unk_24;
    ((Work *) data_020bcc00)->unk_A50[0x15] = 0;
    self->unk_24                            = new Other;
    func_0204ffe4(data_020b8260, self->unk_24);
    self->unk_28 = 0;
    self->unk_14 = self->unk_18 != 0 ? 1 : 0;
}
