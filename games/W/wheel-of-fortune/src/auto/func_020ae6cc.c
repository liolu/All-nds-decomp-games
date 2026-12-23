/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ace54();                         /* extern */
extern M2C_UNK data_020f3270;

void func_020ae6cc(void) {
    if (M2C_FIELD(&data_020f3270, u16 *, 0) == 0) {
        M2C_FIELD(&data_020f3270, u16 *, 0)    = 1U;
        M2C_FIELD(&data_020f3270, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_020f3270, s32 *, 0x10) = 0;
        func_020ace54(4);
        M2C_FIELD(&data_020f3270, s32 *, 8) = 0;
        M2C_FIELD(&data_020f3270, s32 *, 4) = 0;
    }
}
