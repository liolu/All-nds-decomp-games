/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020eaed0();                         /* extern */
M2C_UNK func_020ec600();                            /* extern */
extern M2C_UNK data_0214d8d0;

void func_020ec784(void) {
    if (M2C_FIELD(&data_0214d8d0, u16 *, 0) == 0) {
        M2C_FIELD(&data_0214d8d0, u16 *, 0) = 1U;
        func_020ec600();
        M2C_FIELD(&data_0214d8d0, s32 *, 4) = 0;
        M2C_FIELD(&data_0214d8d0, s32 *, 8) = 0;
        func_020eaed0(0x10);
    }
}
