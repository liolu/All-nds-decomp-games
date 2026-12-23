/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02012b8c();                                /* extern */
extern M2C_UNK data_0213696c;
extern M2C_UNK data_02136970;

void func_0201a590(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_02136970, 0x05000001);
    M2C_FIELD(&data_0213696c, s16 *, 6) = func_02012b8c();
}
