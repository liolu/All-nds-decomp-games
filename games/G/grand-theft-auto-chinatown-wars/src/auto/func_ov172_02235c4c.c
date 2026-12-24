/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s64 func_01ff8a30();
s32 func_02143460();
void func_ov172_02235e78();
extern M2C_UNK data_021e1a3c;
void func_ov172_02235c4c(void *arg0) {
    s32 sp0;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 temp_r7;
    s64 temp_ret;
    s64 temp_ret_2;
    sp0        = *((s32 *) (((s8 *) (&data_021e1a3c)) + 4));
    temp_ret   = func_01ff8a30(*((s32 *) (((s8 *) arg0) + 0x10)), 0xA);
    temp_r7    = temp_ret;
    temp_ret_2 = func_01ff8a30(*((s32 *) (((s8 *) arg0) + 0x14)), (int) 0xA);
    temp_r6    = (s32) (temp_ret_2 >> 0xC);
    temp_r4_2  = func_02143460((((s32) (temp_ret >> 32)) << 0x14) | (((u32) temp_r7) >> 0xC));
    if (((func_02143460(temp_r6) > temp_r4_2) && (((s32) (*((s32 *) (((s8 *) arg0) + 0x18)))) > 0x19)) && (temp_r6 > 0)) {
        func_ov172_02235e78(sp0);
    }
}
