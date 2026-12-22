/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_020b6bfc();                                /* extern */
extern M2C_UNK data_0214d7e8;

void func_020be6b4(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_0214d7e8, 0x05000001);
    M2C_FIELD(&data_0214d7e8, s16 *, 2) = func_020b6bfc();
}
