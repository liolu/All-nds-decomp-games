/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020cbacc();
void func_020cb7b0(void *arg0, void *arg1, void *arg2) {
    s32 var_r2;
    s32 var_r2_2;
    u8 temp_r1;
    void **temp_r0;

    M2C_FIELD(*M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0) * 4)), void ***, 0x14), M2C_UNK(**)(),
              0xC)(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0) * 4)), void ***, 0x14), arg1);
    temp_r1 = M2C_FIELD(arg0, u8 *, 1);
    if (temp_r1 != M2C_FIELD(arg0, u8 *, 0)) {
        temp_r0 = M2C_FIELD((arg0 + (temp_r1 * 4)), void ***, 0x14);
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0xC)(temp_r0, arg1);
            if (M2C_FIELD(*M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 1) * 4)), void ***, 0x14), s32(**)(),
                          0x24)(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 1) * 4)), void ***, 0x14)) == 0) {
                if (*M2C_FIELD(arg1, s32 **, 0x19C) != 0) {
                    var_r2 = 1;
                } else {
                    var_r2 = 0;
                }
                func_020cbacc((s32) arg0, 0, var_r2);
            }
        }
    }
    if ((M2C_FIELD(arg2, u8 *, 0xE) == 0) &&
        (M2C_FIELD(*M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0) * 4)), void ***, 0x14), s32(**)(),
                   0x24)(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0) * 4)), void ***, 0x14)) == 0)) {
        if (*M2C_FIELD(arg1, s32 **, 0x19C) != 0) {
            var_r2_2 = 1;
        } else {
            var_r2_2 = 0;
        }
        func_020cbacc((s32) arg0, 1, var_r2_2);
    }
}
