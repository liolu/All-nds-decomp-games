/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[8];
    u8 b8;
    u8 b9;
    u16 uA;
    u8 unk_0C[4];
    u64 v10;
} Ent02E654;

typedef struct {
    u8 unk_00[0x14];
    u8 *base_14;
    u8 unk_18[6];
    u16 stride_1E;
    s32 count_20;
    Ent02E654 *tab_24;
} Obj02E654;

u64 func_0202e654(Obj02E654 *arg0, s32 arg1, s32 arg2) {
    Ent02E654 *e = &arg0->tab_24[arg2];
    u8 *p;

    if (e->b9 != 0 && (u32) arg1 < (u32) arg0->count_20) {
        p = arg0->base_14 + arg0->stride_1E * arg1 + e->uA;
        return ((u64) p[0] << 56) | ((u64) p[1] << 48) | ((u64) p[2] << 40) | ((u64) p[3] << 32) | ((u64) p[4] << 24) |
               ((u64) p[5] << 16) | ((u64) p[6] << 8) | (u64) p[7];
    }
    if (e->b8 != 0) {
        return e->v10;
    }
    return 0;
}
