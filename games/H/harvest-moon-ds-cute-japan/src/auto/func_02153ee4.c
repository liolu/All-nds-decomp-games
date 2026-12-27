/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_0214b668();                                /* extern */
extern M2C_UNK data_022efc68;

void func_02153ee4(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_022efc68, 0x05000001);
    M2C_FIELD(&data_022efc68, s16 *, 2) = func_0214b668();
}
