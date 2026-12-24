/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0201ca54();
void func_0201ca40();
s32 func_0201ca80();
void func_0201cae0();
s64 func_0201caa0();                             /* extern */

void func_0201cc28(s32 arg0) {
    s32 tmp_2;
    s32 tmp_1;
    s32 tmp_0;
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s64 temp_ret;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x14);
    tmp_0   = M2C_FIELD(arg0, s32 *, 0xC);
    func_0201ca54(sp18, *(s32 *) (tmp_0 + (temp_r2 * 4)), temp_r2);
    func_0201ca40(arg0 + 0x18, sp18);
    temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x14) + 1;
    tmp_1     = M2C_FIELD(arg0, s32 *, 0xC);
    func_0201ca54(sp10, *(s32 *) (tmp_1 + (temp_r2_2 * 4)));
    temp_r2_3 = M2C_FIELD(arg0, s32 *, 0x14);
    tmp_2     = M2C_FIELD(arg0, s32 *, 0xC);
    func_0201ca54(sp8, *(s32 *) (tmp_2 + (temp_r2_3 * 4)), temp_r2_3);
    func_0201ca80(sp0, sp10, sp8);
    func_0201ca40(arg0 + 0x20, sp0);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    temp_ret                     = func_0201caa0(arg0 + 0x20);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) temp_ret;
    func_0201cae0(arg0 + 0x20, (s32) (temp_ret >> 32));
}
