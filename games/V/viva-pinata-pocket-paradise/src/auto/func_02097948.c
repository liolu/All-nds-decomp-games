/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 __FindExceptionTable();              /* extern */
s32 func_02096e94();                        /* extern */
s32 func_020978b4();                      /* extern */
void *func_02097910();                 /* extern */
s32 func_020989f4();                          /* extern */

void func_02097948(s32 arg0, void *arg1) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 var_r0;
    u32 temp_r2;
    u32 temp_r4;
    u32 var_r5;
    void *temp_r0;
    void *var_r1;

    M2C_FIELD(arg1, void **, 4) = NULL;
    M2C_FIELD(arg1, void **, 8) = NULL;
    if (__FindExceptionTable(arg1, arg0) != 0) {
        temp_r5 = M2C_FIELD(arg1, s32 *, 0xC);
        temp_r0 = func_02097910(temp_r5, func_02096e94(M2C_FIELD(arg1, s32 *, 0x10) - temp_r5, 0xC), arg0);
        if (temp_r0 != NULL) {
            if (1 & M2C_FIELD(temp_r0, s32 *, 4)) {
                var_r1 = temp_r0 + 8;
            } else {
                var_r1 = M2C_FIELD(temp_r0, void **, 8);
            }
            M2C_FIELD(arg1, void **, 4) = var_r1;
            M2C_FIELD(arg1, s32 *, 0)   = (s32) M2C_FIELD(temp_r0, s32 *, 0);
            temp_r4                     = arg0 - M2C_FIELD(temp_r0, s32 *, 0);
            var_r0                      = func_020989f4(M2C_FIELD(arg1, void **, 4));
            var_r5                      = 0;
        loop_6:
            temp_r0_2 = func_020978b4(var_r0, &sp8);
            if (sp8 != 0) {
                var_r0  = func_020978b4(func_020978b4(temp_r0_2, &sp4), &sp0);
                temp_r2 = var_r5 + sp8;
                if (temp_r4 >= temp_r2) {
                    var_r5 = temp_r2 + sp4;
                    if (temp_r4 <= var_r5) {
                        M2C_FIELD(arg1, void **, 8) = (void *) (M2C_FIELD(arg1, void **, 4) + sp0);
                    } else {
                        goto loop_6;
                    }
                }
            }
        }
    }
}
