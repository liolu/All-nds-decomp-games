#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_0200d050();                                /* extern */
extern M2C_UNK data_020a88a8;
extern M2C_UNK data_020a88ac;

void func_02016f58(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_020a88ac, 0x05000001);
    M2C_FIELD(&data_020a88a8, s16 *, 6) = func_0200d050();
}
