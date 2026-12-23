/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee98c();                             /* extern */
void *func_020ee990();                      /* extern */
void *func_020ef9d4();                              /* extern */

void func_020efa30(void) {
    M2C_UNK (*temp_r2)(s32, s32);
    M2C_UNK (*temp_r2_2)(s32, s32);
    s32 temp_r0_2;
    s32 var_r4;
    void *temp_r0;
    void *temp_r0_3;

    temp_r0 = func_020ef9d4();
    temp_r2 = M2C_FIELD(temp_r0, M2C_UNK(**)(s32, s32), 0x24);
    if (temp_r2 != NULL) {
        temp_r2(3, M2C_FIELD(temp_r0, s32 *, 0x2C));
    }
    temp_r0_2 = func_020ee98c(M2C_FIELD(temp_r0, s32 *, 8));
    var_r4    = 0;
    if (temp_r0_2 > 0) {
        do {
            temp_r0_3 = func_020ee990(M2C_FIELD(temp_r0, s32 *, 8), var_r4);
            temp_r2_2 = M2C_FIELD(temp_r0_3, M2C_UNK(**)(s32, s32), 0x34);
            if (temp_r2_2 != NULL) {
                temp_r2_2(3, M2C_FIELD(temp_r0_3, s32 *, 0x38));
            }
            var_r4 += 1;
        } while (var_r4 < temp_r0_2);
    }
}
