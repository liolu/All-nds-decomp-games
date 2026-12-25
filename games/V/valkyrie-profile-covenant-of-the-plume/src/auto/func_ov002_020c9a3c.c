/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020ccf1c(void *arg0, u8 arg1);
void func_ov002_020df024(s32 arg0, s16 arg1);

typedef struct {
    s32 a;
    s32 b;
} Pair;

typedef struct {
    u8 pad_000[0x112];
    u8 unk_112;
    u8 unk_113;
    u8 unk_114;
} Target;

typedef struct {
    u8 pad_00[4];
    u8 key;
    u8 pad_05[3];
    Target *tp;
    u8 pad_0c[8];
    Pair *p14;
    u8 pad_18[0x80 - 0x18];
} Ent;

typedef struct {
    u8 pad_000[0xbb];
    u8 unk_bb;
    u8 pad_bc[0xc4 - 0xbc];
    s16 unk_c4;
    u8 pad_c6[0xcc - 0xc6];
    s32 unk_cc;
    u8 pad_d0[0xd4 - 0xd0];
    s32 unk_d4;
    u8 pad_d8[0x26d - 0xd8];
    u8 n1;
    u8 n2;
} Obj;

s32 func_ov002_020c9a3c(Obj *self, u8 key) {
    s32 result = 0;
    s32 outer;
    s32 count;
    Ent *tab;
    s32 i;

    for (outer = 0; outer < 2; outer++) {
        if (outer == 0) {
            count = self->n2;
            tab   = (Ent *) ((u8 *) self + 0x514);
        } else {
            count = self->n1;
            tab   = (Ent *) ((u8 *) self + 0x294);
        }
        for (i = 0; i < count; i++) {
            if (key == tab[i].key && tab[i].tp->unk_112 == 2) {
                if (func_ov002_020ccf1c(self, key) == 1) {
                    self->unk_bb++;
                    self->unk_cc += tab[i].p14->a;
                    self->unk_d4 += tab[i].p14->b;
                    if (tab[i].tp->unk_114 != 0) {
                        func_ov002_020df024((u8) (s32) tab[i].tp->unk_114, self->unk_c4);
                    }
                    result = 1;
                }
            }
        }
    }
    return result;
}
