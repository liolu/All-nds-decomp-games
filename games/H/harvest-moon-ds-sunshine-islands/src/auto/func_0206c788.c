#include "m2c.h"

M2C_UNK func_0206c808();                      /* extern */
M2C_UNK func_0206c830();                      /* extern */
M2C_UNK func_020786b0();                     /* extern */
M2C_UNK func_020786c8();                /* extern */

void func_0206c788(void *arg0) {
    s32 temp_r0_2;
    s8 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x28) + (M2C_FIELD(arg0, s8 *, 0x2C) * 0x10);
    func_020786b0(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(temp_r4, s8 *, 8));
    temp_r0 = M2C_FIELD(temp_r4, s8 *, 9);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020786c8(M2C_FIELD(arg0, s32 *, 8), 1);
            func_0206c830(arg0);
            return;
        case 1:
            temp_r0_2                    = M2C_FIELD(arg0, s32 *, 0x30) - 1;
            M2C_FIELD(arg0, s32 *, 0x30) = temp_r0_2;
            if (temp_r0_2 >= 0) {
                return;
            }
            func_0206c808(arg0);
            return;
        case 2:
            func_0206c808(arg0);
            return;
    }
}
