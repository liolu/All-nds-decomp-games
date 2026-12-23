/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02088944();                                /* extern */
extern M2C_UNK data_020daed8;
extern M2C_UNK data_020daedc;

void func_02092e3c(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_020daedc, 0x05000001);
    M2C_FIELD(&data_020daed8, s16 *, 6) = func_02088944();
}
