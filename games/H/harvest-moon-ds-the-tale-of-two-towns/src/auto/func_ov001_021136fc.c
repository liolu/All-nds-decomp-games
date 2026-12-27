/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                            /* extern */
extern M2C_UNK data_ov001_0219bff4;

void func_ov001_021136fc(void) {
    if (M2C_FIELD(&data_ov001_0219bff4, s32 *, 0x54) == 0) {
        return;
    }
    func_0200a438();
    M2C_FIELD(&data_ov001_0219bff4, s32 *, 0x54) = 0;
}
