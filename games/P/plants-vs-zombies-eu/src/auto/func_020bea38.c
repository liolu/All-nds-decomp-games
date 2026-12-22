/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ffb644(); /* extern */
extern M2C_UNK data_021d5a58;
extern M2C_UNK data_021d5a64;

void func_020bea38(void) {
    func_01ffb644(&data_021d5a64, 0, 0x10);
    M2C_FIELD(&data_021d5a58, s32 *, 0x10) = 0x3F800000;
    M2C_FIELD(&data_021d5a58, s32 *, 0x14) = 0x3F800000;
    M2C_FIELD(&data_021d5a58, s32 *, 0x18) = -1;
}
