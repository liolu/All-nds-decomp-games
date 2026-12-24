/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02000fb0();                               /* extern */
s32 func_02001164();              /* extern */
M2C_UNK func_021438fc();               /* extern */

s32 func_020013d4(void *arg0, s32 arg1) {
    s32 *temp_r0_2;
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        temp_r0_2 = func_02000fb0();
        if (temp_r0_2 != NULL) {
            temp_r0 = func_02001164(temp_r0_2, arg1, arg0 + 0x10);
            if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
                func_021438fc(temp_r0, 0, *temp_r0_2 - 8);
            }
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + *temp_r0_2);
            return temp_r0;
        }
    }
    return M2C_FIELD(arg0, s32 (**)(void *, s32), 0xC)(arg0, arg1);
}
