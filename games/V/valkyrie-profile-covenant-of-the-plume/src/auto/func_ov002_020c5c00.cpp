/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020c5c00 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
} Vec2;

typedef struct {
    s32 unk_00[0xA6];
    s32 unk_298;
    s32 unk_29C[5];
    s32 unk_2B0;
    Vec2 unk_2B4;
    s32 unk_2BC[2];
    s32 unk_2C4;
    s32 unk_2C8[4];
    union {
        u8 flags;
        struct {
            u8 dirty : 1;
            u8 fixed : 1;
        } bits;
    } unk_2D8;
} Model;

typedef unsigned long size_t;

extern "C" void *func_0204e330(size_t);

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

void operator delete(void *) throw(); /* func_0204e410 */

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_ov002_020f3b4c[];
}

/* The object seen through its virtual functions. */
struct ObjectVirtual {
    virtual ~ObjectVirtual();
    virtual void f2();
    virtual int load(void *resource);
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
    u8 unk_14;

    Object() {
        vtable = data_0209f938;
        unk_0C = 0;
        unk_14 = 0;
        type   = ((ObjectVirtual *) this)->getType();
    }
    ~Object();
};

struct Effect : public Object {
    Model *unk_18;
    s32 unk_1C[10];
    s32 unk_44;
    s32 unk_48;
    s32 unk_4C;
    s32 unk_50[4];
    u8 unk_60[3];
    u8 unk_63;
    s32 unk_64;
    s32 unk_68;
    s32 unk_6C;
    s32 unk_70[0x3B];

    Effect() {
        vtable = data_ov002_020f3b4c;
        unk_63 = 0;
        unk_68 = 0;
        unk_6C = 0;
        unk_44 = 0;
        unk_48 = 0;
        unk_4C = 0;
        unk_48 = 0x10;
    }
    ~Effect();
};

typedef struct {
    s32 unk_00[5];
    u16 unk_14;
    u16 unk_16;
} Event;

typedef struct {
    s32 unk_00[11];
    Event *unk_2C;
    Effect *unk_30;
    Model *unk_34;
    Model *unk_38;
} Battle;

extern "C" {

extern void func_0204ffe4(void *, Effect *);
extern void func_ov002_020d7650(Effect *);
extern void *data_020b8260;

static inline int Model_GetFixed(Model *model) {
    return model->unk_2D8.bits.fixed;
}

static inline void Model_Set298(Model *model, s32 value) {
    model->unk_298            = value;
    model->unk_2D8.bits.dirty = 1;
}

static inline void Model_Set2B0(Model *model, s32 value) {
    model->unk_2B0 = value;
    if (model->unk_2D8.bits.fixed == 0) {
        model->unk_2D8.bits.dirty = 1;
    }
}

static inline void Model_Set2C4(Model *model, s32 value) {
    model->unk_2C4            = value;
    model->unk_2D8.bits.dirty = 1;
}

static inline void Model_SetFixed(Model *model, u8 fixed) {
    model->unk_2D8.bits.fixed = fixed;
    model->unk_2D8.bits.dirty = 1;
}

static inline void Model_SetRange(Model *model, s32 x, s32 y) {
    model->unk_2B4.x          = x;
    model->unk_2B4.y          = y;
    model->unk_2D8.bits.dirty = 1;
    model->unk_2D8.flags |= 4;
}

s32 func_ov002_020c5c00(Battle *self) {
    s32 result = 0;

    if (self->unk_30 == NULL && self->unk_2C->unk_16 == 3) {
        self->unk_30 = new Effect;
        func_ov002_020d7650(self->unk_30);
        func_0204ffe4(data_020b8260, self->unk_30);
        self->unk_38 = self->unk_30->unk_18;
        Model_Set298(self->unk_34, self->unk_38->unk_298);
        Model_Set2B0(self->unk_34, self->unk_38->unk_2B0);
        Model_Set2C4(self->unk_34, self->unk_38->unk_2C4);
        Model_SetFixed(self->unk_34, self->unk_38->unk_2D8.bits.fixed);
        Model_SetRange(self->unk_34, self->unk_38->unk_2B4.x, self->unk_38->unk_2B4.y);
        result = 1;
    }
    return result;
}
}
