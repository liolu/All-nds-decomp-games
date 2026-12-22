/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ffb7bc();           /* extern */
extern M2C_UNK data_021df69c;

void func_020cb660(M2C_UNK arg0, s32 arg1) {
    func_01ffb7bc(arg0, M2C_FIELD(&data_021df69c, s32 *, 0xC) + 0x06800000, arg1);
    M2C_FIELD(&data_021df69c, s32 *, 0xC) = (s32) (M2C_FIELD(&data_021df69c, s32 *, 0xC) + arg1);
}
