/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_0206b120();                                /* extern */
extern M2C_UNK data_022baccc;

void func_020784f0(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_022baccc, 0x05000001);
    M2C_FIELD(&data_022baccc, s16 *, 2) = func_0206b120();
}
