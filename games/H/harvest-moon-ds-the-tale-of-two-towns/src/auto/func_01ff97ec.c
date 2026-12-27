/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                            /* extern */
extern M2C_UNK data_ov001_02188ec4;

void func_01ff97ec(void) {
    if (M2C_FIELD(&data_ov001_02188ec4, s32 *, 0x24) != 0) {
        func_0200a438();
    }
    M2C_FIELD(&data_ov001_02188ec4, s32 *, 0x24) = 0;
}
