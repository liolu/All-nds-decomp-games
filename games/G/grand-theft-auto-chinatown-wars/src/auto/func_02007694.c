/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020071b0();                    /* extern */

void func_02007694(void *arg0) {
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    u8 temp_r0;
    void *temp_r6;
    void *var_r4;

    var_r4  = M2C_FIELD(arg0, void **, 0x10);
    temp_r6 = arg0 + 0x10;
    if (var_r4 != temp_r6) {
        do {
            temp_r0 = M2C_FIELD(var_r4, u8 *, 0x14);
            if (temp_r0 == 0) {
                var_r1 = M2C_FIELD(var_r4, s32 *, 0x28);
            } else {
                var_r1 = 0;
            }
            if (var_r1 != 0) {
                if (temp_r0 == 0) {
                    var_r1_2 = M2C_FIELD(var_r4, s32 *, 0x28);
                } else {
                    var_r1_2 = 0;
                }
                func_020071b0(M2C_FIELD(arg0, s32 *, 0), var_r1_2);
                if (M2C_FIELD(var_r4, u8 *, 0x14) == 0) {
                    var_r1_3 = M2C_FIELD(var_r4, s32 *, 0x28);
                } else {
                    var_r1_3 = 0;
                }
                func_020071b0(M2C_FIELD(arg0, s32 *, 4), var_r1_3);
            }
            var_r4 = M2C_FIELD(var_r4, void **, 0);
        } while (var_r4 != temp_r6);
    }
}
