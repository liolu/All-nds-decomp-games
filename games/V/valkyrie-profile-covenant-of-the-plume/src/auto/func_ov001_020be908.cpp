/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov001_020be908 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(unsigned long size);
void func_0204e5a8(void *obj, s32 size);
void func_020290cc(void);
void *func_0204e56c(void *obj, s32 size, s32 align);
void *func_0202ac28(void *buffer, s32 size);
void func_0204bac4(void *obj, s32 count, void *a, void *b);
void *func_0204bc9c(void *obj, s32 a, s32 b);
void func_0204c118(void *channel, f32 volume);
void func_0204c1e4(void *channel, s32 a, s32 b);
s32 func_0202aef4(void *heap);
s32 func_0202a5e8(void *archive, void *path, void *heap, s32 arg3);
void func_02006c24(void);
void func_0202b9d8(void *heap);
void func_020294c8(void *obj);
void func_0202afb8(s32 a, void *heap);
s32 func_0202add4(void *heap);
void func_020057f4(void *mutex);
void func_0200509c(void *thread, void (*entry)(void), s32 arg, void *stack, s32 stackSize, s32 priority);
void func_02052484(void *manager, void *obj, s32 kind);
void func_0204ffe4(void *list, void *obj);
void func_020672c0(void);
void func_020672cc(void);
void func_020672e8(void);
void func_0206734c(void);

extern int data_0209f7b0[];
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_020a14cc[];
extern int data_020a1508[];
extern void *data_020b8260;
extern s32 data_020b8a90;
extern void *data_020b8b98;
extern volatile u8 data_020bd6e8;
extern volatile u8 data_020bd6e9;
extern volatile u8 data_020bd6ea;
extern volatile u8 data_020bd6eb;
extern int data_020bd6ec[];
extern f32 data_020bd6f0;
extern void *data_020bd6f4;
extern volatile s32 data_020bd6f8;
extern s32 data_020bd6fc;
extern int data_020bd704[];
extern volatile s32 data_020bd708;
extern volatile s32 data_020bd70c;
extern volatile s32 data_020bd710;
extern volatile s32 data_020bd714;
extern int data_020bd718[];
extern volatile s32 data_020bd71c;
extern volatile s32 data_020bd720;
extern void *data_020bd724[2];
extern int data_020bd72c[];
extern int data_020bd744[];
extern s32 data_020bd804;
extern int data_020bd818[];
extern int data_020be0ac[];
extern int data_ov001_020bec54[];
extern int data_ov001_020bec90[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}
void operator delete(void *) throw();

struct Heap {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x14 - 0x04];
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ u8 unk_1C;

    Heap() {
        vtable = data_0209f7b0;
        unk_1C = 0;
        unk_14 = 0;
        unk_18 = data_020b8a90;
    }
    ~Heap();
};

struct Handler {
    void *vtable;

    Handler() {
        vtable = data_020a14cc;
    }
    ~Handler();
};

/* The object seen through its virtual functions. */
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
    /* 0x00 */ void *vtable;
    /* 0x04 */ Link *next;
    /* 0x08 */ Link *prev;

    Link() {
        vtable = data_0209f7fc;
        next   = 0;
        prev   = 0;
    }
    ~Link();
};

struct Object : public Link {
    /* 0x0C */ int unk_0C;
    /* 0x10 */ int type;
    /* 0x14 */ u8 flags;

    Object() {
        vtable = data_0209f938;
        unk_0C = 0;
        flags  = 0;
        type   = ((ObjectVirtual *) this)->getType();
    }
    ~Object();
};

struct SoundObject : public Object {
    SoundObject() {
        vtable = data_020a1508;
    }
    ~SoundObject();
};

struct Callbacks {
    void (*lock)(void);
    void (*unlock)(void);
};

extern "C" {
extern Heap *data_020bd700;
extern Handler *data_020bd808;
extern SoundObject *data_020bd80c;
extern Callbacks data_020bd810;

void func_ov001_020be908(void) {
    data_020bd700 = new Heap;
    func_0204e5a8(data_020bd700, 0xAC800);
    func_020290cc();
    data_020bd6f4        = func_0202ac28(func_0204e56c(data_020bd700, 0xA0000, 0x20), 0xA0000);
    data_020bd810.lock   = func_020672cc;
    data_020bd810.unlock = func_020672e8;
    func_0204bac4(&data_020bd810, 2, data_ov001_020bec54, (void *) func_020672c0);
    for (s32 i = 0; i < 2; i++) {
        data_020bd724[i] = func_0204bc9c(&data_020bd810, 1, 0);
        func_0204c118(data_020bd724[i], 1.0f);
        func_0204c1e4(data_020bd724[i], 0, 0x10);
    }
    data_020bd804 = func_0202aef4(data_020bd6f4);
    if (func_0202a5e8(data_020bd818, data_ov001_020bec90, data_020bd6f4, 0) == 0) {
        func_02006c24();
    }
    func_0202b9d8(data_020bd6f4);
    func_020294c8(data_020bd704);
    func_020294c8(data_020bd6ec);
    func_020294c8(data_020bd718);
    data_020bd6f8 = 0x7F;
    data_020bd720 = 0x7F;
    data_020bd6f0 = 1.0f;
    func_0202afb8(0, data_020bd6f4);
    data_020bd6fc = func_0202add4(data_020bd6f4);
    data_020bd71c = 0;
    data_020bd714 = 0;
    data_020bd708 = 0;
    data_020bd710 = 0;
    data_020bd70c = 0;
    data_020bd6e8 = 1;
    data_020bd6eb = data_020bd6ea = data_020bd6e9 = 0;
    func_020057f4(data_020bd72c);
    func_0200509c(data_020bd744, func_0206734c, 0, data_020be0ac, 0x800, 0xC);
    data_020bd808 = new Handler;
    func_02052484(data_020b8b98, data_020bd808, 4);
    data_020bd80c = new SoundObject;
    func_0204ffe4(data_020b8260, data_020bd80c);
}
}
