/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02019d6c();                         /* extern */
extern M2C_UNK data_02064cd0;

void func_0201b684(void) {
    if (M2C_FIELD(&data_02064cd0, u16 *, 0) == 0) {
        M2C_FIELD(&data_02064cd0, u16 *, 0)    = 1U;
        M2C_FIELD(&data_02064cd0, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_02064cd0, s32 *, 0x10) = 0;
        func_02019d6c(4);
        M2C_FIELD(&data_02064cd0, s32 *, 8) = 0;
        M2C_FIELD(&data_02064cd0, s32 *, 4) = 0;
    }
}
