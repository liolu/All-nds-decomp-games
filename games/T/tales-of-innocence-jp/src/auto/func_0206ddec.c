/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e41c();               /* extern */
M2C_UNK func_0206dd7c();                 /* extern */

void func_0206ddec(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r0 = 0x1F & M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_r0 == 0) {
        func_0201e41c(M2C_FIELD(arg0, s32 *, 4), 0x80, 0);
    } else if (temp_r0 == 0x18) {
        func_0201e41c(M2C_FIELD(arg0, s32 *, 4), 0x80, 1);
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x44);
    if (!(3 & temp_r1)) {
        temp_r1_2 = temp_r1 >> 2;
        if (temp_r1_2 < 9) {
            func_0206dd7c(arg0, temp_r1_2 + 1);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + 1);
}
