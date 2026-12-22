/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern M2C_UNK data_020f56f4;

void func_02070a34(s32 *arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 0x30) == 1) {
        *arg0 = M2C_FIELD(&data_020f56f4, s32 *, 0x34);
        return;
    }
    *arg0 = *((M2C_UNK *) ((s8 *) &data_020f56f4 + (M2C_FIELD(arg1, s32 *, 0x20) * 4)));
}
