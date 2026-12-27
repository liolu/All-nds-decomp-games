/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffb5f4(); /* extern */
extern M2C_UNK data_ov001_021804a0;
extern M2C_UNK data_ov001_02180580;

void func_ov001_020f5c4c(void) {
    if (M2C_FIELD(&data_ov001_021804a0, s32 *, 0x2C) == 0) {
        return;
    }
    func_01ffb5f4(&data_ov001_02180580, 0x80, 0x60);
}
