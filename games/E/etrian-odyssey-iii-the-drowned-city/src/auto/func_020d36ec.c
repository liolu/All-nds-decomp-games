/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201bbb0();                              /* extern */
extern M2C_UNK data_02136bac;

void func_020d36ec(void) {
    M2C_FIELD(&data_02136bac, s8 *, 1)     = (s8) M2C_FIELD(func_0201bbb0(), s8 *, 0xA);
    M2C_FIELD(&data_02136bac, s8 *, 0)     = (s8) M2C_FIELD(func_0201bbb0(), s8 *, 0xB);
    M2C_FIELD(&data_02136bac, s32 *, 0x20) = (s32) M2C_FIELD(func_0201bbb0(), s32 *, 0xC);
}
