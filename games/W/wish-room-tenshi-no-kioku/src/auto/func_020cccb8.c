/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_020c0d70();                                /* extern */
extern M2C_UNK data_021fbfec;

void func_020cccb8(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_021fbfec, 0x05000001);
    M2C_FIELD(&data_021fbfec, s16 *, 2) = func_020c0d70();
}
