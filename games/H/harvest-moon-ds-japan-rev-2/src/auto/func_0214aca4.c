/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02141bcc();                                /* extern */
extern M2C_UNK data_022c2f48;

void func_0214aca4(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_022c2f48, 0x05000001);
    M2C_FIELD(&data_022c2f48, s16 *, 2) = func_02141bcc();
}
