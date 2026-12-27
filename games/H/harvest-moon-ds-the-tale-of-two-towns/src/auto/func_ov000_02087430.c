/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02087ce4();               /* extern */
extern M2C_UNK data_027e0000;

void func_ov000_02087430(void) {
    func_ov000_02087ce4(1);
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}
