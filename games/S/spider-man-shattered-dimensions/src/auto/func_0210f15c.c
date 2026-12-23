/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210dbb4();              /* extern */
M2C_UNK func_0210dcf0();                         /* extern */
M2C_UNK func_0210f144();                         /* extern */
extern M2C_UNK data_0216530c;
extern M2C_UNK func_0210f1ac;

void func_0210f15c(void) {
    if (M2C_FIELD(&data_0216530c, u16 *, 0) == 0) {
        M2C_FIELD(&data_0216530c, u16 *, 0) = 1U;
        func_0210f144(0);
        M2C_FIELD(&data_0216530c, s32 *, 8)   = 0;
        M2C_FIELD(&data_0216530c, s32 *, 0xC) = 0;
        *(s16 *) 0x04000102                   = 0;
        *(s16 *) 0x04000100                   = 0;
        *(s16 *) 0x04000102                   = 0xC1;
        func_0210dbb4(8, &func_0210f1ac);
        func_0210dcf0(8);
        M2C_FIELD(&data_0216530c, s32 *, 4) = 0;
    }
}
