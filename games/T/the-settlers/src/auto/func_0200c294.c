/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02002170();                                /* extern */
extern M2C_UNK data_02094c2c;

void func_0200c294(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_02094c2c, 0x05000001);
    M2C_FIELD(&data_02094c2c, s16 *, 2) = func_02002170();
}
