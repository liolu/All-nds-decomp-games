/* compiler: 2.0/sp2p2 -Cpp_exceptions on -flag use_simple_stdpnew */
/* thunkobj: keep func_02058518 = _ZN14Object02058518C1Ev */
#include "m2c.h"

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_020a0494[];
extern int data_020a04cc[];
extern int data_020a0510[];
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
    Link(int) {
        vtable = data_0209f7fc;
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

/* Second base: how the sprite is drawn. */
struct Drawable {
    /* 0x18 */ void *vtable;
    /* 0x1C */ u16 priority;
    /* 0x1E */ u8 unk_1E;

    Drawable() {
        vtable   = data_020a0494;
        priority = 0;
        unk_1E   = 0;
    }
    ~Drawable();
};

struct Object02058518 : public Object, public Drawable {
    /* 0x20 */ int unk_20;
    /* 0x24 */ int unk_24;
    /* 0x28 */ int unk_28;
    /* 0x2C */ int unk_2C;
    /* 0x30 */ int unk_30;
    /* 0x34 */ int unk_34;
    /* 0x38 */ int unk_38;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ int x;
    /* 0x44 */ int y;
    /* 0x48 */ int scaleX;
    /* 0x4C */ int scaleY;
    /* 0x50 */ u16 angle;
    /* 0x52 */ u16 color;
    /* 0x54 */ u8 alpha;
    /* 0x55 */ s8 unk_55;
    /* 0x56 */ u8 unk_56;
    /* 0x58 */ int depth;
    /* 0x5C */ u8 unk_5C;
    /* 0x5D */ s8 unk_5D;
    /* 0x5E */ s8 unk_5E;
    /* 0x5F */ u8 flipX : 1;
    u8 flipY : 1;
    u8 unk_5F_2 : 1;

    Object02058518();
    ~Object02058518();
};

Object02058518::Object02058518() {
    Object::vtable   = data_020a04cc;
    Drawable::vtable = data_020a0510;
    unk_20           = 0;
    unk_24           = 0;
    priority         = 0x20;
    unk_28           = 0;
    unk_2C           = 0;
    unk_30           = 0x1000;
    unk_34           = 0;
    unk_38           = 0;
    unk_3C           = 0x1000;
    unk_5F_2         = 0;
    x                = 0;
    y                = 0;
    scaleX           = 0x1000;
    scaleY           = 0x1000;
    angle            = 0;
    alpha            = 0x1F;
    color            = 0x7FFF;
    unk_55           = -1;
    unk_56           = 0;
    depth            = 0;
    unk_5C           = 0;
    unk_5D           = -1;
    unk_5E           = -1;
    flipX = flipY = 0;
}
