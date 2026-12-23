/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020100b8(s32 arg0, void *arg1, void *arg2, void *arg3) {
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 var_r6;
    void *var_r2;
    void *var_r3;

    var_r2 = arg2;
    var_r3 = arg3;
    if (var_r2 != NULL) {
        temp_r5 = M2C_FIELD(arg1, s32 *, 4);
        do {
            temp_r6 = M2C_FIELD(var_r2, s32 *, 0x10);
            if (temp_r6 < temp_r5) {
                var_r6 = 1;
            } else if (temp_r6 > temp_r5) {
                var_r6 = 0;
            } else {
                temp_r7   = M2C_FIELD(arg1, s32 *, 8);
                temp_r6_2 = M2C_FIELD(var_r2, s32 *, 0x14);
                if (temp_r6_2 < temp_r7) {
                    var_r6 = 1;
                } else if (temp_r6_2 > temp_r7) {
                    var_r6 = 0;
                } else if ((s32) M2C_FIELD(var_r2, s32 *, 0xC) < (s32) M2C_FIELD(arg1, s32 *, 0)) {
                    var_r6 = 1;
                } else if ((s32) M2C_FIELD(var_r2, s32 *, 0x18) < (s32) M2C_FIELD(arg1, s32 *, 0xC)) {
                    var_r6 = 1;
                } else {
                    var_r6 = 0;
                }
            }
            if (var_r6 == 0) {
                var_r3 = var_r2;
                var_r2 = M2C_FIELD(var_r2, void **, 0);
            } else {
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            }
        } while (var_r2 != NULL);
    }
    return var_r3;
}
