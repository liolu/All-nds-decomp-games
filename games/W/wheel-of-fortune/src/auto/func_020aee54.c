/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020aec18();                            /* extern */
M2C_UNK func_020aecc8();              /* extern */
s32 func_020aed14();                        /* extern */
extern M2C_UNK data_020f332c;
extern M2C_UNK func_020aef04;

void func_020aee54(void) {
    if (M2C_FIELD(&data_020f332c, u16 *, 0) == 0) {
        M2C_FIELD(&data_020f332c, u16 *, 0)    = 1U;
        M2C_FIELD(&data_020f332c, s32 *, 4)    = 0;
        M2C_FIELD(&data_020f332c, s32 *, 8)    = 0;
        M2C_FIELD(&data_020f332c, s32 *, 0x20) = 0;
        M2C_FIELD(&data_020f332c, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_020f332c, s32 *, 0x10) = 0;
        func_020aec18();
        do {

        } while (func_020aed14(5, 1) == 0);
        func_020aecc8(5, &func_020aef04);
    }
}
