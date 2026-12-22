/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02004a30();                                /* extern */
extern M2C_UNK data_0207ca6c;
extern M2C_UNK data_0207ca70;

void func_020100d4(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_0207ca70, 0x05000001);
    M2C_FIELD(&data_0207ca6c, s16 *, 6) = func_02004a30();
}
