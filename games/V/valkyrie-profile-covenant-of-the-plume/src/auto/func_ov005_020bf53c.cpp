/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov005_020bf53c */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_ov005_020c4eb4[];
extern int data_ov005_020c4c14[];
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

extern "C" {
void *func_0204e330(int size);
extern void *data_020b8260;
}
inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Middle : public Object {
    /* 0x18 */ int unk_18;
    /* 0x1C */ int unk_1C;
    /* 0x20 */ int unk_20;
    /* 0x24 */ int unk_24;
    /* 0x28 */ int unk_28;
    /* 0x2C */ int posX;
    /* 0x30 */ int posY;
    /* 0x34 */ int posZ;
    /* 0x38 */ int unk_38;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ int unk_40;
    /* 0x44 */ int unk_44;
    /* 0x48 */ s16 unk_48;
    /* 0x4A */ u8 unk_4A;
    /* 0x4B */ u8 unk_4B;
    /* 0x4C */ u8 unk_4C;
    /* 0x4D */ u8 unk_4D;

    Middle() {
        vtable = data_ov005_020c4eb4;
        unk_1C = 0;
        unk_20 = 0;
        unk_24 = 0;
        unk_28 = 0;
        posX   = 0;
        posY   = 0;
        posZ   = 0;
        unk_38 = 0;
        unk_3C = 0;
        unk_40 = 0;
        unk_44 = 0x1F000;
        unk_48 = 0;
        unk_4A = 0;
        unk_4B = 0;
        unk_4C = 0;
        unk_4D = 0;
    }
    ~Middle();
};

struct Effect : public Middle {
    u8 unk_4E[0x314 - 0x4E];

    Effect() {
        vtable = data_ov005_020c4c14;
    }
    ~Effect();
};

struct Info {
    u8 unk_00[0x48];
    int id;
    int unk_4C;
    int unk_50;
    int unk_54;
    int unk_58;
    int unk_5C;
    int unk_60;
    int unk_64;
    int unk_68;
    int unk_6C;
    u8 unk_70[8];
    int unk_78;
};

struct Cell {
    int height;
    int unk_04[3];
};

struct Map {
    u8 unk_00[0x24];
    Cell *cells;
    u8 unk_28[0xA6];
    u8 width;
};

struct Scene {
    u8 unk_00[0x20];
    Info *info;
    Map *map;
    u8 unk_28[0x10];
    Effect *effects[65];
    int unk_13C[263];
    int offsetX;
    int offsetY;
};

extern "C" {
void func_ov005_020c13f8(Effect *self, u8 id, int a, int b);
void func_0204ffe4(void *list, Effect *obj);

static inline int Info_Get(const int *p) {
    return *p;
}
static inline void Effect_SetPos(Effect *e, int x, int y, int z) {
    e->posX = x;
    e->posY = y;
    e->posZ = z;
}
void func_ov005_020bf53c(Scene *self) {
    Info *info = self->info;
    u8 id      = (u8) Info_Get(&info->id);
    int a      = Info_Get(&info->unk_4C);
    int b      = Info_Get(&info->unk_50);
    int c      = Info_Get(&info->unk_54);
    int d      = Info_Get(&info->unk_5C);
    int ox     = Info_Get(&info->unk_60);
    int oy     = Info_Get(&info->unk_64);
    int oz     = Info_Get(&info->unk_68);
    int scale  = Info_Get(&info->unk_6C);
    int flags  = Info_Get(&info->unk_78);
    if (self->unk_13C[a - 1] == 0) {
        return;
    }
    Effect *effect        = new Effect;
    self->effects[id - 1] = effect;
    func_ov005_020c13f8(effect, id, a, b);
    int x = c - 1 + self->offsetX;
    int y = d - 1 + self->offsetY;
    Effect_SetPos(effect, (x << 12) + 0x800 + (ox << 7), self->map->cells[y * self->map->width + x].height + (oy << 7) + 0x100,
                  (y << 12) + 0x800 + (oz << 7));
    effect->unk_40 = scale;
    effect->unk_44 = flags;
    func_0204ffe4(data_020b8260, effect);
}
}
