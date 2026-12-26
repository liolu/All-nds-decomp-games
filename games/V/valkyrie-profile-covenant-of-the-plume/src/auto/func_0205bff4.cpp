/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 dirty : 1;
    u8 locked : 1;
    u8 b2 : 1;
    u8 b3 : 1;
} Flags;

typedef struct {
    u8 pad0[0x298];
    s32 f298;
    u8 pad29C[0x14];
    s32 angle;
    s32 f2B4;
    s32 f2B8;
    u8 pad2BC[8];
    s32 f2C4;
    u8 pad2C8[4];
    s32 f2CC;
    s32 f2D0;
    u16 f2D4;
    u8 f2D6;
    u8 pad2D7;
    Flags flags;
} Obj;

extern "C" {
typedef struct {
    s32 v[2];
} Pair;
s32 func_02055dc0(Obj *self, s64 key, void *val);

static inline void SetPair(Obj *self, s32 a, s32 b) {
    Pair *p           = (Pair *) &self->f2B4;
    p->v[0]           = a;
    p->v[1]           = b;
    self->flags.dirty = 1;
    self->flags.b2    = 1;
}

static inline void Set_f2D0(Obj *self, s32 v) {
    self->flags.b2 = 1;
    self->f2D0     = v;
}

static inline void Set_f2CC(Obj *self, s32 v) {
    self->flags.b2 = 1;
    self->f2CC     = v;
}

static inline void Set_f2D6(Obj *self, u8 v) {
    self->flags.b2 = 1;
    self->f2D6     = v;
}

static inline void Set_f2D4(Obj *self, u16 v) {
    self->flags.b2 = 1;
    self->f2D4     = v;
}

static inline void Set_b3(Obj *self, u8 v) {
    self->flags.b2 = 1;
    self->flags.b3 = v;
}

s32 func_0205bff4(Obj *self, s64 key, void *val) {

    if (func_02055dc0(self, key, val) != 0) {
        return 1;
    }
    s32 id    = (u16) key;
    s32 group = (s32) ((key >> 32) & 0xFFFF);
    if (group == 0) {
        switch (id) {
            case 18:
                self->flags.locked = *(u8 *) val;
                self->flags.dirty  = 1;
                return 1;
            case 9:
                self->f298        = *(s32 *) val;
                self->flags.dirty = 1;
                return 1;
            case 10:
                SetPair(self, self->f2B4, *(s32 *) val);
                return 1;
            case 11:
                SetPair(self, *(s32 *) val, self->f2B8);
                return 1;
            case 12:
                self->angle = (s32) ((*(s32 *) val * 0x28BE60DB9391LL + 0x80000000LL) >> 32) >> 12;
                if (!self->flags.locked) {
                    self->flags.dirty = 1;
                }
                return 1;
            case 19:
                self->f2C4        = *(s32 *) val;
                self->flags.dirty = 1;
                return 1;
            case 13:
                Set_f2D0(self, *(s32 *) val);
                return 1;
            case 14:
                Set_f2CC(self, *(s32 *) val);
                return 1;
            case 15:
                Set_f2D6(self, *(s32 *) val);
                return 1;
            case 16:
                Set_f2D4(self, *(u16 *) val);
                return 1;
            case 17:
                Set_b3(self, *(u8 *) val);
                return 1;
        }
    }
    return 0;
}
}
