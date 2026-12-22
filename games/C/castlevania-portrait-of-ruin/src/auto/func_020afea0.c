/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_0209a7dc();                                /* extern */
extern M2C_UNK data_021cd3f8;

void func_020afea0(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_021cd3f8, 0x05000001);
    M2C_FIELD(&data_021cd3f8, s16 *, 2) = func_0209a7dc();
}
