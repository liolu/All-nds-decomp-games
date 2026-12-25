/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[8];
    void *mon;
    u8 unk_0C[4];
    u32 active;
    u8 unk_14[0x3C - 0x14];
    u32 cap;
    u8 unk_40[0x80 - 0x40];
} Slot;

typedef struct {
    u8 unk_00[0x14];
    u32 total;
    u8 unk_18[0x66 - 0x18];
    u16 flags;
    u8 unk_68[0x112 - 0x68];
    u8 kind;
} Mon;

void func_ov002_020cd0b0(void *arg0) {
    u8 *self = arg0;
    s32 n;
    Slot *list;
    s32 pass;
    s32 j;

    *(u16 *) (self + 0xBF0) = 0;
    for (pass = 0; pass < 2; pass++) {
        if (pass == 0) {
            n    = *(u8 *) (self + 0x26D);
            list = (Slot *) (self + 0x294);
        } else {
            n    = *(u8 *) (self + 0x26E);
            list = (Slot *) (self + 0x514);
        }
        for (j = 0; j < n; j++) {
            if (list[j].active != 0) {
                Mon *m = (Mon *) list[j].mon;
                if (m->kind == 2 && (m->flags & 1)) {
                    u32 w = list[j].cap;
                    if (m->total < w) {
                        w = m->total;
                    }
                    *(u16 *) (self + 0xBF0) += (u16) ((w * 100) / m->total);
                }
            }
        }
    }
}
