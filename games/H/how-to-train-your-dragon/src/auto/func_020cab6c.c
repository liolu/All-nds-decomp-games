/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cab8c();                            /* extern */
extern M2C_UNK data_0210fbe0;
extern M2C_UNK data_0210fc00;

void func_020cab6c(void) {
    M2C_FIELD(&data_0210fbe0, s32 *, 0x18) = 0;
    M2C_FIELD(&data_0210fbe0, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_0210fc00, s8 *, 4)     = 1;
    M2C_FIELD(&data_0210fbe0, s32 *, 0x14) = 0;
    func_020cab8c();
}
