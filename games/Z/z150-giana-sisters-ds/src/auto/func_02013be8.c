/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_0201a030();                                /* extern */
extern M2C_UNK data_02063588;
extern M2C_UNK data_0206358c;

void func_02013be8(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_0206358c, 0x05000001);
    M2C_FIELD(&data_02063588, s16 *, 6) = func_0201a030();
}
