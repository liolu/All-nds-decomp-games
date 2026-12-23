/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02114348();                   /* extern */
extern M2C_UNK data_02163030;
extern M2C_UNK data_0216303c;

void func_0210c8b8(void) {
    if (M2C_FIELD(&data_02163030, u8 *, 0) == 0) {
        M2C_FIELD(&data_02163030, u8 *, 0)     = 1U;
        M2C_FIELD(&data_02163030, s32 *, 0x24) = 0;
        M2C_FIELD(&data_02163030, s32 *, 8)    = 0;
        M2C_FIELD(&data_02163030, s32 *, 4)    = 0;
        func_02114348(&data_0216303c);
    }
}
