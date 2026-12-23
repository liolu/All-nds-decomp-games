/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02041bf8();                            /* extern */
M2C_UNK func_02041cac();              /* extern */
s32 func_02041cf8();                        /* extern */
extern M2C_UNK data_020c46d4;
extern M2C_UNK func_02044d24;

void func_02044c78(void) {
    if (M2C_FIELD(&data_020c46d4, u16 *, 0) == 0) {
        M2C_FIELD(&data_020c46d4, u16 *, 0)    = 1U;
        M2C_FIELD(&data_020c46d4, s32 *, 4)    = 0;
        M2C_FIELD(&data_020c46d4, s32 *, 8)    = 0;
        M2C_FIELD(&data_020c46d4, s32 *, 0x20) = 0;
        M2C_FIELD(&data_020c46d4, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_020c46d4, s32 *, 0x10) = 0;
        func_02041bf8();
        do {

        } while (func_02041cf8(5, 1) == 0);
        func_02041cac(5, &func_02044d24);
    }
}
