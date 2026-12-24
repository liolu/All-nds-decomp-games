/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02216474();                   /* extern */
extern M2C_UNK data_027e0000;

void func_ov001_02215dd4(void) {
    func_ov001_02216474(1);
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (1 | M2C_FIELD(&data_027e0000, s32 *, 0x3FF8));
}
