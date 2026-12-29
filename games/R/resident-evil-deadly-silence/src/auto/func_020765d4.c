/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern void func_020775e0(u8);
extern s32 func_0206fe7c(void *, u8, u8, s32, s32);
extern u8 data_0213b06c[];
extern u8 data_0213b094[];
extern u8 data_0213b0b4[];
extern u8 data_0213b0d4[];

static inline s32 Load(u8 group, u8 index, u8 packed, void *dst) {
    return func_0206fe7c(data_0213b06c, group, index, packed, (s32) dst);
}

s32 func_020765d4(s32 arg0, u8 *arg1, void *arg2) {
    u8 *tbl;
    u32 base;
    u8 index;

    func_020775e0(arg1[0]);
    switch (arg0) {
        case 2:
            tbl = data_0213b0d4;
            break;
        case 1:
            tbl = data_0213b0b4;
            break;
        default:
            tbl = data_0213b094;
            break;
    }
    base = tbl[arg1[1]];
    if (base == 0) {
        return 0;
    }
    base += arg1[2];
    return Load(arg0, base, 1, arg2);
}
