/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021710();
void func_020355f4();
s32 func_020305e0();
s32 func_0203a9b4();
void func_0202c900(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    u8 temp_r2;
    void *temp_r0_3;

    if ((M2C_FIELD(arg0, u8 *, 0x204) == 0xA) && (temp_r2 = M2C_FIELD(arg0, u8 *, 0x59), ((0xC & temp_r2) == 0xC))) {
        if ((2 & temp_r2) == 2) {
            temp_r0 = func_02021710((s32) arg0);
            if (M2C_FIELD(arg1, u8 *, 0x9E) != 0) {
                var_r2 = 1;
            } else {
                var_r2 = 0;
            }
            func_020355f4(temp_r0, (s32) arg0, var_r2);
            return;
        }
        temp_r4 = func_020305e0((s32) arg0);
        if (func_0203a9b4(temp_r4, (s32) arg0, func_02021710((s32) arg0), (s32) arg1) != 0) {
            temp_r0_2 = func_02021710((s32) arg0);
            if (M2C_FIELD(arg1, u8 *, 0x9E) != 0) {
                var_r2_2 = 1;
            } else {
                var_r2_2 = 0;
            }
            func_020355f4(temp_r0_2, (s32) arg0, var_r2_2);
            return;
        }
        temp_r0_3 = M2C_FIELD(arg1, void **, 0x44);
        if ((temp_r0_3 != NULL) && (0x20 & ((u32) (M2C_FIELD(temp_r0_3, u16 *, 0x16) << 0x1A) >> 0x1A))) {
            temp_r4_2 = *M2C_FIELD(temp_r0_3, s32 **, 0xC);
            if (temp_r4_2 == func_02021710((s32) arg0)) {
                temp_r0_4 = func_02021710((s32) arg0);
                if (M2C_FIELD(arg1, u8 *, 0x9E) != 0) {
                    var_r2_3 = 1;
                } else {
                    var_r2_3 = 0;
                }
                func_020355f4(temp_r0_4, (s32) arg0, var_r2_3);
            }
        }
    }
}
