/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207e9c8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 0) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
    } else {
        temp_r3 = M2C_FIELD(arg0, s32 *, 0);
        switch (temp_r3) {                          /* irregular */
            case 0:
                M2C_FIELD(arg0, s32 *, 0) = 1;
                break;
            case 1:
                temp_r3_2                 = M2C_FIELD(arg0, s32 *, 4) + arg2;
                M2C_FIELD(arg0, s32 *, 4) = temp_r3_2;
                if (temp_r3_2 >= (s32) M2C_FIELD(arg0, s32 *, 8)) {
                    M2C_FIELD(arg0, s32 *, 0) = 2;
                    M2C_FIELD(arg0, s32 *, 4) = 0;
                } else {
                    var_r1 = 0;
                }
                break;
            case 2:
                temp_r3_3                 = M2C_FIELD(arg0, s32 *, 4) + arg2;
                M2C_FIELD(arg0, s32 *, 4) = temp_r3_3;
                if (temp_r3_3 >= (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
                    M2C_FIELD(arg0, s32 *, 4) = 0;
                } else {
                    var_r1 = 0;
                }
                break;
        }
    }
    return var_r1;
}
