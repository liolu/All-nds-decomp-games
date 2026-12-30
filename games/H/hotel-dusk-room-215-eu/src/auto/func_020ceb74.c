/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_020c2b28();                                /* extern */
extern M2C_UNK data_021ff4ac;

void func_020ceb74(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_021ff4ac, 0x05000001);
    M2C_FIELD(&data_021ff4ac, s16 *, 2) = func_020c2b28();
}
