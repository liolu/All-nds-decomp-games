/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern void func_020775e0(u8);
extern s32 func_02070088(void *, u8, u8, s32);
extern u8 data_0213b06c[];
extern u8 data_0213b094[];
extern u8 data_0213b0b4[];
extern u8 data_0213b0d4[];

s32 func_02077504(s32 arg0, u8 *arg1) {
    u8 *tbl;
    u8 base;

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
    return func_02070088(data_0213b06c, arg0, base + arg1[2], 1);
}
