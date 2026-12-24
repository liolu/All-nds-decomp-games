/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cb040();
void func_020b4c04();
s32 func_020caef0();
s32 func_02035f3c();
void func_02022ad8();
extern M2C_UNK data_021de1d8;
extern M2C_UNK data_021ec68c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;
s32 func_02036938(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    u8 temp_r0_2;
    M2C_UNK new_var;
    temp_r0 = func_020cb040(arg0 + 0xD8, arg1, arg2, arg3);
    if (temp_r0 != 0) {
        new_var = *((M2C_UNK *) (((s8 *) (&data_027e06f8)) + (data_027e06f4 * 4)));
        if (new_var == arg0) {
            func_020b4c04((s32) (&data_021ec68c));
        }
        temp_r0_2 = *((u8 *) (((s8 *) ((void *) func_020caef0(arg1))) + 0x2C));
        if ((8U <= ((u32) temp_r0_2)) && (((u32) temp_r0_2) <= 7U)) {
            if (func_02035f3c(arg0) != 0) {
                func_02022ad8((s32) (&data_021de1d8), func_02035f3c(arg0) + 0x20E);
            }
        } else if (func_02035f3c(arg0) != 0) {
            func_02022ad8((s32) (&data_021de1d8), 0x20A + func_02035f3c(arg0));
        }
    }
    return temp_r0;
}
