/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_020ad150();                                /* extern */
extern M2C_UNK data_020f258c;
extern M2C_UNK data_020f2590;

void func_020a6768(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_020f2590, 0x05000001);
    M2C_FIELD(&data_020f258c, s16 *, 6) = func_020ad150();
}
