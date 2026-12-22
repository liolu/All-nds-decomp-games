/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0200cb9c();                       /* extern */
s32 func_0200cc00();                       /* extern */
extern s32 data_020f1ef4;
extern s32 data_020f1f00;
extern M2C_UNK func_02030968;
extern M2C_UNK func_02030fbc;

void func_02031078(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 2);
    if (temp_r1 != 0) {
        if ((data_020f1f00 != 9) && (data_020f1f00 != 0xA)) {
            data_020f1ef4 = (s32) temp_r1;
        }
        data_020f1f00 = 3;
        temp_r0       = func_0200cb9c(&func_02030968);
        if (temp_r0 != 2) {
            if ((data_020f1f00 != 9) && (data_020f1f00 != 0xA)) {
                data_020f1ef4 = temp_r0;
            }
            var_r0 = 0;
        } else {
            var_r0 = 1;
        }
        if (var_r0 == 0) {
            data_020f1f00 = 0xA;
        }
    } else {
        data_020f1f00 = 3;
        temp_r0_2     = func_0200cc00(&func_02030fbc);
        if (temp_r0_2 != 2) {
            if ((data_020f1f00 != 9) && (data_020f1f00 != 0xA)) {
                data_020f1ef4 = temp_r0_2;
            }
            var_r0_2 = 0;
        } else {
            var_r0_2 = 1;
        }
        if (var_r0_2 == 0) {
            data_020f1f00 = 3;
            temp_r0_3     = func_0200cb9c(&func_02030968);
            if (temp_r0_3 != 2) {
                if ((data_020f1f00 != 9) && (data_020f1f00 != 0xA)) {
                    data_020f1ef4 = temp_r0_3;
                }
                var_r0_3 = 0;
            } else {
                var_r0_3 = 1;
            }
            if (var_r0_3 == 0) {
                data_020f1f00 = 0xA;
            }
        }
    }
}
