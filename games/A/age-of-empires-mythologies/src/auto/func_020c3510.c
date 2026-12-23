/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02014430();                         /* extern */
void *func_02014d38();                           /* extern */

void func_020c3510(void *arg0) {
    s32 temp_r1;
    s32 temp_r5_2;
    s32 var_r2;
    s32 var_r3;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    u16 temp_r5;
    void *temp_r0;

    temp_r0 = func_02014d38(M2C_FIELD(arg0, s32 *, 0x28));
    if (temp_r0 != NULL) {
        temp_r5   = M2C_FIELD(temp_r0, u16 *, 0x12);
        temp_r1   = temp_r5 & 0x1F;
        var_r2    = ((s32) temp_r5 >> 5) & 0x1F;
        var_r3    = 0x1F & ((s32) temp_r5 >> 0xA);
        temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x5C);
        if (temp_r5_2 > 0) {
            if ((var_r2 == 0) && (var_r3 == 0)) {
                M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (0 - temp_r5_2);
            } else {
                var_r5 = var_r2 - 1;
                if (var_r2 <= 1) {
                    var_r5 = 0;
                }
                var_r2   = var_r5;
                var_r5_2 = var_r3 - 1;
                if (var_r3 <= 1) {
                    var_r5_2 = 0;
                }
                var_r3 = var_r5_2;
            }
        } else if ((var_r2 == temp_r1) && (var_r3 == temp_r1)) {
            M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (0 - temp_r5_2);
        } else {
            var_r5_3 = var_r2 + 1;
            if (var_r2 >= 0x1E) {
                var_r5_3 = 0x1F;
            }
            var_r2   = var_r5_3;
            var_r5_4 = var_r3 + 1;
            if (var_r3 >= 0x1E) {
                var_r5_4 = 0x1F;
            }
            var_r3 = var_r5_4;
        }
        M2C_FIELD(temp_r0, u16 *, 0x12) = (u16) ((var_r3 << 0xA) + (temp_r1 + (var_r2 << 5)));
        func_02014430(M2C_FIELD(arg0, s32 *, 0x28));
    }
}
