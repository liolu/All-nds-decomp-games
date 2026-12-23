/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020933a4();                         /* extern */
extern M2C_UNK data_020c946c;

void func_02094f8c(void) {
    if (M2C_FIELD(&data_020c946c, u16 *, 0) == 0) {
        M2C_FIELD(&data_020c946c, u16 *, 0)    = 1U;
        M2C_FIELD(&data_020c946c, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_020c946c, s32 *, 0x10) = 0;
        func_020933a4(4);
        M2C_FIELD(&data_020c946c, s32 *, 8) = 0;
        M2C_FIELD(&data_020c946c, s32 *, 4) = 0;
    }
}
