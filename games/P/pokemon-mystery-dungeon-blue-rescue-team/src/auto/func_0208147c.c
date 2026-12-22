/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02075d10();                                /* extern */
extern M2C_UNK data_02138760;

void func_0208147c(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_02138760, 0x05000001);
    M2C_FIELD(&data_02138760, s16 *, 2) = func_02075d10();
}
