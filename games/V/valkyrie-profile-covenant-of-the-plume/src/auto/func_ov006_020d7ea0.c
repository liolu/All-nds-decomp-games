/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1a];
    u8 f1a;
    u8 f1b;
    u8 f1c;
    u8 unk_1d[0x2c - 0x1d];
    s32 f2c;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3c;
    s32 f40;
    u8 unk_44[0x54 - 0x44];
    s32 f54;
    s32 f58;
    s32 f5c;
    u8 unk_60[0x6e - 0x60];
    u8 f6e;
    u8 unk_6f[0x7e - 0x6f];
    u8 f7e;
    u8 unk_7f[0x84 - 0x7f];
    u8 f84;
    u8 f85;
    u8 f86;
    u8 f87;
} Obj7;

typedef struct {
    u8 unk_00[0x34];
    u8 slots[7];
    u8 count; /* 0x3B */
} Info;

typedef struct {
    u8 unk_00[0x34];
    s32 state;    /* 0x34 */
    s32 unk_38;
    Info *info;   /* 0x3C */
    s32 unk_40;
    Obj7 *objs[7]; /* 0x44 */
    s32 current;  /* 0x60 */
    u8 unk_64[0x74 - 0x64];
    s32 s74;
    u8 count;     /* 0x78 */
    u8 u79;
} Self7;

static inline void SetPos(Obj7 *o, s32 x, s32 y, s32 z) {
    o->f38 = x;
    o->f3c = y;
    o->f40 = z;
}

static inline void SetParams(Obj7 *o, s32 x, s32 y, s32 z) {
    o->f54 = x;
    o->f58 = y;
    o->f5c = z;
}

void func_ov006_020d7ea0(Self7 *self) {
    switch (self->state) {
        case 0: {
            u8 t;
            int current;
            int count;
            int i;
            Obj7 *o;
            int on;

            count       = self->info->count;
            self->count = count;
            current     = self->current;
            for (i = 0; i < 7; i++) {
                o = self->objs[i];
                if (i < count) {
                    o->f84 = self->info->slots[i];
                    o->f86 = 1;
                    on     = i == current ? 1 : 0;
                    o->f85 = on;
                    o->f86 = 1;
                    o->f7e = on ? 0 : i + 1;
                    o->f2c = 0;
                    SetPos(o, (i * 0x18) << 12, o->f30, 0);
                    SetParams(o, 0xA000, 0x4000, 0x1000);
                    t      = 1;
                    o->f6e = t;
                    o->f87 = t;
                    o->f1c = t;
                    o->f1a = t;
                } else {
                    o->f1c = 0;
                    o->f1a = 1;
                }
            }
            self->state++;
            break;
        }
        case 1:
            if (self->s74 >= self->count) {
                self->u79 = 0;
            }
            break;
    }
}
