/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02134fe4();                                /* extern */
extern M2C_UNK data_021fcbd8;
extern M2C_UNK data_021fcbdc;

void func_02141d3c(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_021fcbdc, 0x05000001);
    M2C_FIELD(&data_021fcbd8, s16 *, 6) = func_02134fe4();
}
