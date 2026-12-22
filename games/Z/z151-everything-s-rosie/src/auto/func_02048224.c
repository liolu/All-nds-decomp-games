/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0204829c();                 /* extern */

void func_02048224(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;
    s32 temp_r1_2;

    switch (arg3) {                                 /* irregular */
        case 0:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32), 0x68)(arg0, arg3);
            return;
        case 1:
            temp_r1                      = M2C_FIELD(arg0, s32 *, 0x60) - 1;
            M2C_FIELD(arg0, s32 *, 0x60) = temp_r1;
            if (temp_r1 < 0) {
                M2C_FIELD(arg0, s32 *, 0x60) = 0xE;
            }
            func_0204829c(arg0, M2C_FIELD(arg0, s32 *, 0x60));
            return;
        case 2:
            temp_r1_2                    = M2C_FIELD(arg0, s32 *, 0x60) + 1;
            M2C_FIELD(arg0, s32 *, 0x60) = temp_r1_2;
            if (temp_r1_2 > 0xE) {
                M2C_FIELD(arg0, s32 *, 0x60) = 0;
            }
            func_0204829c(arg0, M2C_FIELD(arg0, s32 *, 0x60));
            return;
    }
}
