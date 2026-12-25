/* compiler: 2.0/sp2p2 -Cpp_exceptions on -flag use_simple_stdpnew */
/* thunkobj: keep func_ov008_020ceb98 = _ZN14Object020cec24C2Ev */
#include "m2c.h"

typedef unsigned long size_t;

struct Buffer {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ u8 blocks[0x1800];

    u8 *get() {
        return blocks;
    }
};

struct Scene {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ Buffer *buffer;
};

struct Game {
    /* 0x000 */ u8 unk_000[0xA60];
    /* 0xA60 */ Scene *scene;
};

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_ov008_020d3a24[];
void func_ov008_020cce80(void *arg0);
void *func_0204e330(size_t size);
extern struct Game data_020bcc00;
extern struct Setup *data_ov008_020d3c40;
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

/* Parameters shared by the screens of the overlay. */
struct Setup {
    /* 0x00 */ u8 unk_00;
    /* 0x01 */ u8 unk_01;
    /* 0x02 */ u8 unk_02;
    /* 0x03 */ u8 unk_03;
    /* 0x04 */ u16 unk_04;
    /* 0x08 */ void *work;
    /* 0x0C */ void *buffer;
    /* 0x10 */ u8 unk_10;

    Setup() {
        unk_00 = 0;
        unk_01 = 0;
        unk_02 = 0;
        unk_03 = 0;
        unk_04 = 0;
        work   = 0;
        buffer = 0;
        unk_10 = 0;
    }
    void set0(u8 a, u8 b) {
        unk_00 = a;
        unk_01 = b;
    }
    void set2(u8 a, u8 b) {
        unk_02 = a;
        unk_03 = b;
    }
};

static inline Setup *Setup_Create() {
    void *mem = func_0204e330(sizeof(Setup));

    if (mem != 0) {
        new(mem) Setup;
    }
    return (Setup *) mem;
}

/* Destructor: func_ov008_020ccec4. */
struct Work {
    /* 0x000 */ u8 unk_000[0x814];

    Work() {
        func_ov008_020cce80(this);
    }
    ~Work();
};

struct SelfVtable : public Object {
    SelfVtable() {
        vtable = data_ov008_020d3a24;
    }
    ~SelfVtable();
};

struct Object020cec24 : public SelfVtable {
    /* 0x016 */ u16 unk_16;
    /* 0x018 */ u16 unk_18;
    /* 0x01A */ u8 unk_1A;
    /* 0x01B */ u8 unk_1B;
    /* 0x01C */ int unk_1C[2];
    /* 0x024 */ void *unk_24[4];
    /* 0x034 */ int unk_34;
    /* 0x038 */ u8 *buffer1;
    /* 0x03C */ u8 *buffer2;
    /* 0x040 */ Work work;
    /* 0x854 */ u8 unk_854;
    /* 0x855 */ u8 unk_855;
    /* 0x856 */ u8 unk_856;

    void setBuffers(u8 *first, u8 *second) {
        buffer1 = first;
        buffer2 = second;
    }

    Object020cec24();
    ~Object020cec24();
};

Object020cec24::Object020cec24() :
    unk_16(0),
    unk_18(0x20),
    unk_1A(0),
    unk_1B(0),
    unk_34(0) {
    u8 i;

    unk_854 = 0;
    unk_855 = 0;
    unk_856 = 0;
    for (i = 0; i < 4; i++) {
        unk_24[i] = 0;
    }
    setBuffers(data_020bcc00.scene->buffer->get() + 0x800, data_020bcc00.scene->buffer->get() + 0x1000);
    if (data_ov008_020d3c40 == 0) {
        data_ov008_020d3c40         = Setup_Create();
        data_ov008_020d3c40->unk_10 = 1;
        data_ov008_020d3c40->set2(1, 2);
        data_ov008_020d3c40->set0(1, 10);
        data_ov008_020d3c40->unk_04 = 2;
        data_ov008_020d3c40->work   = &work;
        data_ov008_020d3c40->buffer = buffer1;
    }
}
