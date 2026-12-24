/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0214009c();                            /* extern */
extern M2C_UNK data_021fca00;
extern M2C_UNK data_021fca20;

void func_0214007c(void) {
    M2C_FIELD(&data_021fca00, s32 *, 0x18) = 0;
    M2C_FIELD(&data_021fca00, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_021fca20, s8 *, 4)     = 1;
    M2C_FIELD(&data_021fca00, s32 *, 0x10) = 0;
    func_0214009c();
}
