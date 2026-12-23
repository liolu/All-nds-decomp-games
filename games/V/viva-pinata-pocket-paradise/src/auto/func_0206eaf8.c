/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004174();                 /* extern */
M2C_UNK func_02004184();                 /* extern */
M2C_UNK func_0206eb40();            /* extern */
s32 func_0207752c();                   /* extern */
extern s32 data_027e00d0;

void func_0206eaf8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_0207752c(data_027e00d0, 0x33, 1);
    if (temp_r0 != 0) {
        func_0206eb40(arg0, temp_r0, 0);
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x54);
        if (temp_r0_2 != temp_r0) {
            if (temp_r0_2 != 0) {
                func_02004184(temp_r0_2 + 4, arg0 + 0x50);
            }
            M2C_FIELD(arg0, s32 *, 0x54) = temp_r0;
            if (temp_r0 != 0) {
                func_02004174(temp_r0 + 4, arg0 + 0x50);
            }
        }
    }
}
