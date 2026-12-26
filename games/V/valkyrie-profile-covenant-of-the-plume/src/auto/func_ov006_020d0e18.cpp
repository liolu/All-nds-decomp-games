/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov006_020d0e18 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(size_t size);
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_ov006_020ee3e0[];
extern int data_ov006_020edfb0[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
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

struct UnitBase : public Object {
    /* 0x18 */ void *field;
    /* 0x1C */ void *shadow;
    /* 0x20 */ void *model;
    /* 0x24 */ u8 unk_24[0x18];
    /* 0x3C */ int id;
    /* 0x40 */ u8 unk_40;
    /* 0x41 */ u8 unk_41;

    UnitBase() {
        vtable = data_ov006_020ee3e0;
        shadow = 0;
        model  = 0;
        id     = 0;
        unk_40 = 0;
        unk_41 = 0;
    }
    ~UnitBase();
};

struct Unit : public UnitBase {
    /* 0x44 */ u8 unk_44[0xA8];

    Unit() {
        vtable = data_ov006_020edfb0;
    }
    ~Unit();
};

struct Vec3 {
    /* 0x0 */ s32 x;
    /* 0x4 */ s32 y;
    /* 0x8 */ s32 z;
};

struct Stat {
    /* 0x000 */ u8 unk_000[0x78];
    /* 0x078 */ u16 voice;
    /* 0x07A */ u8 unk_07A[0x8B];
    /* 0x105 */ u8 palette;
    /* 0x106 */ u8 unk_106[5];
    /* 0x10B */ u8 height;
    /* 0x10C */ u8 unk_10C[5];
    /* 0x111 */ u8 side;
    /* 0x112 */ u8 unk_112[4];
    /* 0x116 */ u8 x;
    /* 0x117 */ u8 y;
    /* 0x118 */ u8 unk_118[0x30];
};

struct Resource {
    /* 0x00 */ u8 unk_00[0x25];
    /* 0x25 */ u8 loaded;
};

struct Field {
    /* 0x000 */ u8 unk_000[0x10];
    /* 0x010 */ int archive;
    /* 0x014 */ u8 unk_014[0x28];
    /* 0x03C */ Unit *units[24];
    /* 0x09C */ u8 unk_09C[0xA0];
    /* 0x13C */ int width;
    /* 0x140 */ int height;
    /* 0x144 */ u8 unk_144[0x2D4];
    /* 0x418 */ u8 counts[4]; /* units of each side */
};

struct Task {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ int unk_18;
    /* 0x1C */ int step;
    /* 0x20 */ Field *field;
    /* 0x24 */ Stat *stat;
    /* 0x28 */ Resource *resource;
    /* 0x2C */ u8 statId;
    /* 0x2D */ u8 unitId;
};

struct Game {
    /* 0x000 */ u8 unk_000[0xA5C];
    /* 0xA5C */ void *requests;
};

extern "C" {
void func_0204ffe4(void *list, void *object);
u16 *func_0206b02c(u16 id);
Resource *func_02066110(void *archive, int arg1, int id, int arg3, int arg4, int arg5, Vec3 *pos);
void func_ov006_020c8064(Unit *unit, int id, Resource *resource, Stat *stat);
extern Game data_020bcc00;
extern Stat data_020bafe8[];
extern void *data_020b8260;
}

static inline int Clamp(int value, int count) {
    if (value < 0) {
        value = 0;
    } else if (value >= count) {
        value = count - 1;
    }
    return value;
}

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void Task_End(Task *self) {
    self->unk_18 = 0;
    self->flags |= 1;
}

/* Loads the image of a new unit, then puts the unit on the map. */
extern "C" void func_ov006_020d0e18(Task *self) {
    switch (self->step) {
        case 0: {
            Vec3 pos;
            u16 *image;

            self->stat = &data_020bafe8[self->statId - 1];
            image      = func_0206b02c(self->stat->voice);
            int height = self->stat->height;
            pos.x      = 0;
            pos.y      = -(height << 11);
            pos.z      = (height + 32) << 12;
            self->resource =
                func_02066110(data_020bcc00.requests, 0, *image, self->field->archive, self->stat->palette, 0, &pos);
            self->step++;
            break;
        }
        case 1: {
            u8 last;
            int index;
            int found;
            Unit *unit;
            int side;
            int x;
            int y;
            u8 id;

            if (self->resource->loaded == 0) {
                break;
            }
            x = self->stat->x;
            y = self->stat->y;
            if (x < 0) {
                x = 0;
            } else if (x >= self->field->width) {
                x = self->field->width - 1;
            }
            if (y < 0) {
                y = 0;
            } else if (y >= self->field->height) {
                y = self->field->height - 1;
            }
            self->stat->x = x;
            self->stat->y = y;
            found         = 0;
            side          = 0;
            switch (self->stat->side) {
                case 0:
                    break;
                case 1:
                    id    = 1;
                    last  = 4;
                    index = 0;
                    break;
                case 2:
                    id    = 5;
                    last  = 8;
                    index = 1;
                    break;
                case 3:
                case 4:
                    id    = 9;
                    last  = 24;
                    index = 2;
                    break;
            }
            for (; id <= last; id++) {
                if (self->field->units[id - 1] == 0) {
                    found = id;
                    side  = index;
                    break;
                }
            }
            unit                          = new Unit;
            self->field->units[found - 1] = unit;
            self->field->counts[side]++;
            func_ov006_020c8064(unit, found, self->resource, self->stat);
            func_0204ffe4(data_020b8260, unit);
            self->unitId = found;
            Task_End(self);
            break;
        }
    }
}
