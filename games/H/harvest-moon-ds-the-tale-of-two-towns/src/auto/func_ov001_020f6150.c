/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                            /* extern */
extern M2C_UNK data_ov001_021804a0;

void func_ov001_020f6150(void) {
    if (M2C_FIELD(&data_ov001_021804a0, s32 *, 0x28) == 0) {
        return;
    }
    func_0200a438();
    M2C_FIELD(&data_ov001_021804a0, s32 *, 0x28) = 0;
}
