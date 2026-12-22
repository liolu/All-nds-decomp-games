#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02005d38();                                /* extern */
extern M2C_UNK data_020ff0f8;
extern M2C_UNK data_020ff0fc;

void func_02015080(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_020ff0fc, 0x05000001);
    M2C_FIELD(&data_020ff0f8, s16 *, 6) = func_02005d38();
}
