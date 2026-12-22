/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0207d9a0;

void func_02023244(s32 arg0) {
    if ((u32) (M2C_FIELD(&data_0207d9a0, s32 *, 0x20) - 9) > 1U) {
        M2C_FIELD(&data_0207d9a0, s32 *, 0x28) = arg0;
    }
}
