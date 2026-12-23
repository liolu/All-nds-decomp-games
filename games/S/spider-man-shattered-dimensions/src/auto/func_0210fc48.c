/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210fa0c();                            /* extern */
M2C_UNK func_0210fabc();              /* extern */
s32 func_0210fb08();                        /* extern */
extern M2C_UNK data_021653e4;
extern M2C_UNK func_0210fcf8;

void func_0210fc48(void) {
    if (M2C_FIELD(&data_021653e4, u16 *, 0) == 0) {
        M2C_FIELD(&data_021653e4, u16 *, 0)    = 1U;
        M2C_FIELD(&data_021653e4, s32 *, 4)    = 0;
        M2C_FIELD(&data_021653e4, s32 *, 8)    = 0;
        M2C_FIELD(&data_021653e4, s32 *, 0x20) = 0;
        M2C_FIELD(&data_021653e4, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_021653e4, s32 *, 0x10) = 0;
        func_0210fa0c();
        do {

        } while (func_0210fb08(5, 1) == 0);
        func_0210fabc(5, &func_0210fcf8);
    }
}
