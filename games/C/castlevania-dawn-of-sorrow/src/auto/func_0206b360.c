/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_0205ed40();                                /* extern */
extern M2C_UNK data_0219dda0;

void func_0206b360(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_0219dda0, 0x05000001);
    M2C_FIELD(&data_0219dda0, s16 *, 2) = func_0205ed40();
}
