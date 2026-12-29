/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0212c9c4[];

typedef struct Ent {
    void *p0;
    u8 unk_04[0x4];
    u8 b8;
    u8 unk_09[0x2B];
    s32 w34;
    u8 unk_38[0x58];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
} Ent;
extern Ent *data_027e000c;
typedef struct {
    Ent *w0;
    u8 unk_04[2];
    s16 h6;
    s16 h8;
    s16 hA;
    s16 hC;
    u16 uE;
    s16 h10;
    u8 b12;
    u8 b13;
    u8 b14;
    s8 c15;
    u8 b16;
    u8 b17;
    u8 b18;
    u8 b19;
    u8 b1A;
    u8 b1B;
    u8 b1C;
    u8 b1D;
    u8 b1E;
    u8 b1F;
} Boss;
extern Boss *data_02137338;
extern u8 data_0211c604[];
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;
typedef struct {
    u8 unk_00;
    u8 index;
} Kind;
typedef struct {
    u8 pad0[0x14];
    Kind *kind;
} Head;
typedef struct {
    s32 flags;
    Vec3 pos;
    u8 pad10[0x48];
} Part;
extern u8 data_02144c34[];
extern s32 data_027e0024;
extern void (*data_0211c638[])(void);
extern Part *data_021402e8;
s32 func_01ffd2c4(void *, s32);
void func_020b3864(Ent *);
void __clear(void *, s32);

void func_0202f974(void) {
    s32 kind;
    Part *parts;
    s32 i;
    Vec3 pos;
    Vec3 zero;

    if (data_027e000c->b91 == 0) {
        data_027e000c->b90 = 3;
        data_027e000c->b91 = 1;
        data_027e000c->b92 = 0;
        data_027e000c->b93 = 0;
        data_027e000c->b92 = data_0212c9c4[(data_027e000c->b96 & 7) - 1];
        if ((data_027e000c->b96 & 3) != 2) {
            data_027e000c->b92 += (func_01ffd2c4(data_02144c34, 0x400) >> 10) & 1;
        }
        kind = (data_027e000c->b96 >> 3) & 0xF;
        if (kind == 7 || kind == 10) {
            data_02137338->b1D = 1;
        }
        if (data_02137338->h8 != 0) {
            data_027e0024      = data_027e000c->b92;
            data_027e000c->b92 = 4;
            if (data_027e000c->w34 > -0x1F4) {
                data_027e000c->w34 = 0;
                data_02137338->h8  = 0;
                data_027e000c->b92 = data_027e0024;
            }
        }
        if (data_02137338->b1E == 0) {
            if ((data_027e000c->b8 & 0xE0) == 0x20) {
                data_027e000c->b92 = 6;
            }
        }
        func_020b3864(data_027e000c);
    }
    data_0211c638[data_027e000c->b92]();
    if (data_02137338->b1D != 0) {
        __clear(&zero, sizeof(Vec3));
        pos   = zero;
        parts = &data_021402e8[((Head *) data_027e000c->p0)->kind->index];
        for (i = 4; i <= 9; i++) {
            parts[data_0211c604[i]].pos = pos;
            parts[data_0211c604[i]].flags &= ~1;
        }
    }
}
