/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee98c();                             /* extern */
void *func_020ee990();                      /* extern */
M2C_UNK func_020eea6c();                    /* extern */
M2C_UNK func_020fa708();            /* extern */

void func_020fb958(void *arg0, void *arg1, s32 arg2) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r7;
    s32 var_r4;
    s32 var_r5;
    void *temp_r0_2;

    temp_r7 = M2C_FIELD(arg1, s32 *, 4);
    sp4     = M2C_FIELD(arg1, s32 *, 0);
    var_r5  = 0;
    func_020eea6c(M2C_FIELD(arg0, s32 *, 0x5C), arg2);
    temp_r0 = func_020ee98c(M2C_FIELD(arg0, s32 *, 0x5C));
    var_r4  = 0;
    sp0     = temp_r0;
    if (temp_r0 > 0) {
        do {
            temp_r0_2 = func_020ee990(M2C_FIELD(arg0, s32 *, 0x5C), var_r4);
            temp_r2   = M2C_FIELD(temp_r0_2, s32 *, 0);
            if (temp_r2 > sp4) {
                temp_r1                        = temp_r2 - temp_r7;
                M2C_FIELD(temp_r0_2, s32 *, 0) = temp_r1;
                temp_r0_3                      = temp_r1 + M2C_FIELD(temp_r0_2, s32 *, 4);
                if (var_r5 <= temp_r0_3) {
                    var_r5 = temp_r0_3;
                }
            }
            var_r4 += 1;
        } while (var_r4 < sp0);
    }
    func_020fa708(arg0 + 0x44, sp4, temp_r7);
}
