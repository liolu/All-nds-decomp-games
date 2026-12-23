/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02113858();                                /* extern */
extern M2C_UNK data_02170498;
extern M2C_UNK data_0217049c;

void func_021204e4(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_0217049c, 0x05000001);
    M2C_FIELD(&data_02170498, s16 *, 6) = func_02113858();
}
