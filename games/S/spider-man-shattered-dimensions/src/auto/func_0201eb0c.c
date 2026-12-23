/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201ea44();            /* extern */
s32 func_0201f650();                             /* extern */
extern M2C_UNK data_0215e0c4;

void func_0201eb0c(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r2_4;

    if (arg2 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0xA0) != 0) {
            if (func_0201f650(6) & M2C_FIELD(&data_0215e0c4, u16 *, 2)) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 != 0) {
                if (func_0201f650(6) & M2C_FIELD(&data_0215e0c4, u16 *, 6)) {
                    var_r2 = 1;
                } else {
                    var_r2 = 0;
                }
                func_0201ea44(arg0, 6, var_r2);
            }
            if (func_0201f650(7) & M2C_FIELD(&data_0215e0c4, u16 *, 2)) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
            if (var_r0_2 != 0) {
                if (func_0201f650(7) & M2C_FIELD(&data_0215e0c4, u16 *, 6)) {
                    var_r2_2 = 1;
                } else {
                    var_r2_2 = 0;
                }
                func_0201ea44(arg0, 7, var_r2_2);
            }
        } else {
            if (func_0201f650(4) & M2C_FIELD(&data_0215e0c4, u16 *, 2)) {
                var_r0_3 = 1;
            } else {
                var_r0_3 = 0;
            }
            if (var_r0_3 != 0) {
                if (func_0201f650(4) & M2C_FIELD(&data_0215e0c4, u16 *, 6)) {
                    var_r2_3 = 1;
                } else {
                    var_r2_3 = 0;
                }
                func_0201ea44(arg0, 4, var_r2_3);
            }
            if (func_0201f650(5) & M2C_FIELD(&data_0215e0c4, u16 *, 2)) {
                var_r0_4 = 1;
            } else {
                var_r0_4 = 0;
            }
            if (var_r0_4 != 0) {
                if (func_0201f650(5) & M2C_FIELD(&data_0215e0c4, u16 *, 6)) {
                    var_r2_4 = 1;
                } else {
                    var_r2_4 = 0;
                }
                func_0201ea44(arg0, 5, var_r2_4);
            }
        }
    }
}
