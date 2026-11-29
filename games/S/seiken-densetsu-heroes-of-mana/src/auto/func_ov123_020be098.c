/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct S24 {
    s32 h;
    u8 pad4[8];
    s32 fC;
    u8 pad10[9];
    u8 b19;
    u8 b1A;
    u8 b1B;
} S24;

s32 func_ov123_020c48f4(s32, s32, s32);
s32 func_ov123_020c4968(s32, s32, s32, s32);
s32 func_ov123_020c4eec(s32, u8, s32);
void func_ov123_020c5ca0(s32, s32, void *);
S24 *func_ov123_020c60c0(s32, s32);
s32 func_ov123_020c72a4(s32, void *, s32, s32);
extern u8 data_ov123_020d3b0c[];
extern S24 *data_ov123_020dfb88;
extern u8 func_ov123_020bde38;

void func_ov123_020be098(u8 arg0, u8 arg1, s32 arg2, s32 arg3, s32 arg4) {
    data_ov123_020dfb88      = func_ov123_020c60c0(0x20, 4);
    data_ov123_020dfb88->b1B = arg0;
    data_ov123_020dfb88->b19 = arg1;
    data_ov123_020dfb88->b1A = arg4;
    func_ov123_020c5ca0(arg2, arg3, (u8 *) data_ov123_020dfb88 + 0x10);
    data_ov123_020dfb88->h = func_ov123_020c4eec(0, data_ov123_020d3b0c[arg0], 1);
    func_ov123_020c4968(data_ov123_020dfb88->h, -1, arg2, arg3 + arg4);
    func_ov123_020c48f4(data_ov123_020dfb88->h, -1, 1);
    data_ov123_020dfb88->fC = func_ov123_020c72a4(0, &func_ov123_020bde38, 0, 0x80);
}
