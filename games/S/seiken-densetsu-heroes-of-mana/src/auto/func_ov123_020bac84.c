#include "m2c.h"

s32 func_ov123_020c4bbc(void *, s32);
void func_ov123_020c4f6c(s32, s32, s32);
void func_ov123_020c4968(void *, s32, u16, u16);
void func_ov123_020c48f4(void *, s32, s32);
extern u8 data_ov123_020dfb50;
extern void *data_ov123_020dfb54;
extern u16 data_ov123_020d39a8[];

void func_ov123_020bac84(void) {
    s32 r4;
    s32 k;
    s32 *ent;

    r4  = data_ov123_020dfb50 - 4;
    ent = (s32 *) ((u8 *) data_ov123_020dfb54 + r4 * 4);
    func_ov123_020c4f6c(0, 0x32, func_ov123_020c4bbc((void *) ent[4], 0));
    k   = (r4 + 3) * 2;
    ent = (s32 *) ((u8 *) data_ov123_020dfb54 + r4 * 4);
    func_ov123_020c4968((void *) ent[4], -1, data_ov123_020d39a8[k], data_ov123_020d39a8[k + 1]);
    ent = (s32 *) ((u8 *) data_ov123_020dfb54 + r4 * 4);
    func_ov123_020c48f4((void *) ent[4], -1, 3);
}
