/* compiler: 1.2/b56  */
#include "m2c.h"

M2C_UNK func_02023ee8();                            /* extern */
extern M2C_UNK data_027c0000;

void func_02023f94(void) {
    func_02023ee8();
    M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) | 1);
}
