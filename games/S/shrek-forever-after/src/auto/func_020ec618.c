/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020ead5c();              /* extern */
M2C_UNK func_020eaeac();                         /* extern */
M2C_UNK func_020ec600();                         /* extern */
extern M2C_UNK data_0214d8c0;
extern M2C_UNK func_020ec668;

void func_020ec618(void) {
    if (M2C_FIELD(&data_0214d8c0, u16 *, 0) == 0) {
        M2C_FIELD(&data_0214d8c0, u16 *, 0) = 1U;
        func_020ec600(0);
        M2C_FIELD(&data_0214d8c0, s32 *, 8)   = 0;
        M2C_FIELD(&data_0214d8c0, s32 *, 0xC) = 0;
        *(s16 *) 0x04000102                   = 0;
        *(s16 *) 0x04000100                   = 0;
        *(s16 *) 0x04000102                   = 0xC1;
        func_020ead5c(8, &func_020ec668);
        func_020eaeac(8);
        M2C_FIELD(&data_0214d8c0, s32 *, 4) = 0;
    }
}
