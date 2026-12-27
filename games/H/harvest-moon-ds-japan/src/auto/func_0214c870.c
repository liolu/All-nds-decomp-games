/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02143ab4();                                /* extern */
extern M2C_UNK data_022c4a68;

void func_0214c870(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_022c4a68, 0x05000001);
    M2C_FIELD(&data_022c4a68, s16 *, 2) = func_02143ab4();
}
