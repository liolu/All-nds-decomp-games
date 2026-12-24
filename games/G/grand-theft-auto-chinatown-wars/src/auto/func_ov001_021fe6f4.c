/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_021fea84();
s32 func_ov001_021ff8dc();
s32 func_ov001_021ff8b4();
void func_ov001_021fe304();
s32 func_ov001_021fead0();
s32 func_ov001_021feefc();
extern s32 data_ov001_0221b320;
extern M2C_UNK data_ov001_0221b360;
s32 func_ov001_021fe6f4(s32 arg0, void *arg1, s32 *arg2, s32 arg3) {
    u8 *new_var;
    s32 temp_r0_2;
    u8 temp_r0;
    void *temp_r4;
    void *temp_r7;
    if (arg0 != 0) {
        *arg2 += 1;
        return arg0;
    }
    new_var = (u8 *) (((s8 *) arg1) + 0x24);
    temp_r7 = arg1 + 0xC;
    temp_r4 = arg1 + 0x24;
    if (func_ov001_021fea84(arg3, temp_r7 + 0x10) < 0) {
        *arg2 += 1;
        return arg0;
    }
    if (!func_ov001_021ff8dc((s32) (*((u16 *) (((s8 *) temp_r4) + 2))))) {
        *arg2 += 1;
        return arg0;
    }
    temp_r0 = *new_var;
    if (temp_r0 == 7) {
        if (func_ov001_021ff8b4(*((s32 *) (((s8 *) temp_r4) + 4))) == (-2)) {
            func_ov001_021fe304(0x14);
        } else if (func_ov001_021ff8b4(*((s32 *) (((s8 *) temp_r4) + 4))) == (-3)) {
            func_ov001_021fe304(0x15);
        } else {
            func_ov001_021fe304(0x18);
        }
        return -1;
    }
    if (temp_r0 != 1) {
        *arg2 += 1;
        return arg0;
    }
    temp_r0_2 = func_ov001_021fead0((s32) (temp_r4 + 4), (s32) (&data_ov001_0221b360));
    if (temp_r0_2 < 0) {
        if (temp_r0_2 == (-2)) {
            func_ov001_021fe304(0x16);
            return -1;
        }
        *arg2 += 1;
        return arg0;
    }
    data_ov001_0221b320 = func_ov001_021feefc(func_ov001_021ff8dc((s32) (*((u16 *) (((s8 *) temp_r7) + 0xC)))));
    *arg2               = 0;
    return 1;
}
