/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02001570();                                /* extern */
extern M2C_UNK data_020e8bc0;

void func_02001094(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_020e8bc0, 0x05000001);
    M2C_FIELD(&data_020e8bc0, s16 *, 2) = func_02001570();
}
