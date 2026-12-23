/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200db34();                                /* extern */
extern M2C_UNK data_020c3134;

void func_02030714(void) {
    M2C_FIELD(&data_020c3134, s32 *, 0xC)  = func_0200db34();
    M2C_FIELD(&data_020c3134, s32 *, 0x1C) = 2;
}
