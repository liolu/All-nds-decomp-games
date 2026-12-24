/* compiler: 2.0/sp2p2 -Cpp_exceptions on -flag use_simple_stdpnew */
/* thunkobj: keep func_ov008_020c6db0 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_ov008_020d357c[];
}

inline void *operator new(size_t, void *p) {
    return p;
}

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

/* Doubly linked list node, base of every object. Destructor: func_0204e660. */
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

struct Line {
    /* 0x00 */ u8 text[0x10];

    Line() {
        __builtin__clear(text, sizeof(text));
    }
};

struct Window : public Object {
    /* 0x18 */ void *canvas;

    Window() {
        vtable = data_ov008_020d357c;
        canvas = 0;
    }
    ~Window();
};

struct Popup : public Window {
    /* 0x1C */ Line lines[4];
    /* 0x5C */ u8 unk_5C[0x20];
    /* 0x7C */ int state;
    /* 0x80 */ s8 width;
    /* 0x81 */ s8 height;
    /* 0x82 */ s8 x;
    /* 0x83 */ s8 y;
    /* 0x84 */ s8 centerX;
    /* 0x85 */ s8 centerY;
    /* 0x86 */ s8 targetX;
    /* 0x87 */ s8 targetY;
    /* 0x88 */ s8 targetHeight;
    /* 0x89 */ s8 targetWidth;
    /* 0x8A */ s8 unk_8A;
    /* 0x8B */ s8 unk_8B;
    /* 0x8C */ s8 unk_8C;
    /* 0x8E */ s16 unk_8E;
    /* 0x90 */ int unk_90;
    /* 0x94 */ u8 step;

    Popup() {
        state   = 3;
        width   = 0;
        height  = 0;
        x       = 0;
        y       = 0;
        centerX = 0;
        centerY = 0;
        targetX = 0;
        targetY = 0;
        unk_8A  = 0;
        unk_8B  = 1;
        unk_8C  = 1;
        unk_8E  = 0;
        unk_90  = -1;
        step    = 0;
    }
    ~Popup();
};

extern "C" Popup *func_ov008_020c6db0(Popup *self) {
    new(self) Popup;
    return self;
}
