/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0200fec4(void *arg0, void *arg1, void **arg2, s8 *arg3, s8 *arg4) {
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r6;
    void *var_r0;
    void *var_r4;

    *arg2  = NULL;
    var_r4 = arg0 + 4;
    var_r0 = M2C_FIELD(arg0, void **, 4);
    *arg3  = 1;
    *arg4  = 1;
    if (var_r0 != NULL) {
        do {
            temp_r7 = M2C_FIELD(var_r0, s32 *, 0x10);
            temp_r6 = M2C_FIELD(arg1, s32 *, 4);
            var_r4  = var_r0;
            if (temp_r6 < temp_r7) {
                var_r6 = 1;
            } else if (temp_r6 > temp_r7) {
                var_r6 = 0;
            } else {
                temp_r7_2 = M2C_FIELD(var_r0, s32 *, 0x14);
                temp_r6_2 = M2C_FIELD(arg1, s32 *, 8);
                if (temp_r6_2 < temp_r7_2) {
                    var_r6 = 1;
                } else if (temp_r6_2 > temp_r7_2) {
                    var_r6 = 0;
                } else if ((s32) M2C_FIELD(arg1, s32 *, 0) < (s32) M2C_FIELD(var_r0, s32 *, 0xC)) {
                    var_r6 = 1;
                } else if ((s32) M2C_FIELD(arg1, s32 *, 0xC) < (s32) M2C_FIELD(var_r0, s32 *, 0x18)) {
                    var_r6 = 1;
                } else {
                    var_r6 = 0;
                }
            }
            if (var_r6 != 0) {
                var_r0 = M2C_FIELD(var_r0, void **, 0);
                *arg3  = 1;
            } else {
                *arg2  = var_r0;
                var_r0 = M2C_FIELD(var_r0, void **, 4);
                *arg3  = 0;
                *arg4  = 0;
            }
        } while (var_r0 != NULL);
    }
    return var_r4;
}
