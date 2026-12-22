/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02002ea4();                                /* extern */
extern M2C_UNK data_020f0e38;
extern M2C_UNK data_020f0e3c;

void func_02010a88(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_020f0e3c, 0x05000001);
    M2C_FIELD(&data_020f0e38, s16 *, 6) = func_02002ea4();
}
