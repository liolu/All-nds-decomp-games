/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 __FindExceptionTable();              /* extern */
s32 _s32_div_f();                        /* extern */
s32 func_02147d0c();                      /* extern */
void *func_02147d68();                 /* extern */
s32 func_02148e54();                          /* extern */

void func_02147da0(s32 arg0, void *arg1) {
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
        temp_r0 = func_02147d68(temp_r5, _s32_div_f(M2C_FIELD(arg1, s32 *, 0x10) - temp_r5, 0xC), arg0);
        if (temp_r0 != NULL) {
            if (1 & M2C_FIELD(temp_r0, s32 *, 4)) {
                var_r1 = temp_r0 + 8;
            } else {
                var_r1 = M2C_FIELD(temp_r0, void **, 8);
            }
            M2C_FIELD(arg1, void **, 4) = var_r1;
            M2C_FIELD(arg1, s32 *, 0)   = (s32) M2C_FIELD(temp_r0, s32 *, 0);
            temp_r4                     = arg0 - M2C_FIELD(temp_r0, s32 *, 0);
            var_r0                      = func_02148e54(M2C_FIELD(arg1, void **, 4));
            var_r5                      = 0;
        loop_6:
            temp_r0_2 = func_02147d0c(var_r0, &sp8);
            if (sp8 != 0) {
                var_r0  = func_02147d0c(func_02147d0c(temp_r0_2, &sp4), &sp0);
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
