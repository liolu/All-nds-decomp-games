/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_0208a430();                                /* extern */
extern M2C_UNK data_020d7120;
extern M2C_UNK data_020d7124;

void func_020929bc(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_020d7124, 0x05000001);
    M2C_FIELD(&data_020d7120, s16 *, 6) = func_0208a430();
}
