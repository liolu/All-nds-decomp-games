/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020342ec();                         /* extern */
M2C_UNK func_02039520();                 /* extern */
M2C_UNK func_0203ea34();                    /* extern */

void func_020398c8(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        return;
    }
    func_02039520(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x58) + 8);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x58);
    func_0203ea34(temp_r4, temp_r4);
    func_020342ec(temp_r4);
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) - 1);
}
