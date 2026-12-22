/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_020043a0();                                /* extern */
extern M2C_UNK data_02101ddc;
extern M2C_UNK data_02101de0;

void func_02018a58(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_02101de0, 0x05000001);
    M2C_FIELD(&data_02101ddc, s16 *, 6) = func_020043a0();
}
