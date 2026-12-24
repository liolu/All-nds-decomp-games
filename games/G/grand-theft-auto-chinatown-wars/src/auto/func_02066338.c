/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020660b4();                      /* extern */

void func_02066338(void *arg0) {
    s32 temp_r1;

    if (M2C_FIELD(arg0, s32 *, 0x5BC) == 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x5E0);
        if (temp_r1 >= 4) {
            M2C_FIELD(arg0, s32 *, 0x5DC) = 1;
        } else if (temp_r1 == 2) {
            M2C_FIELD(arg0, s32 *, 0x5DC) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0xDA0) = -1;
        func_020660b4(arg0 + 0x5B8);
    }
}
