/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02008a08();                            /* extern */
s32 func_02008b7c();                        /* extern */
M2C_UNK func_02008ba8();              /* extern */
extern u16 data_020e9ba8;
extern M2C_UNK data_020e9bac;
extern M2C_UNK func_0200a624;

void func_0200a5d0(void) {
    if (data_020e9ba8 == 0) {
        data_020e9ba8 = 1;
        func_02008a08();
        M2C_FIELD(&data_020e9bac, s16 *, 0xC)  = 0;
        M2C_FIELD(&data_020e9bac, s32 *, 0)    = 0;
        M2C_FIELD(&data_020e9bac, s32 *, 0x10) = 0;
        M2C_FIELD(&data_020e9bac, s16 *, 0x32) = 0;
        M2C_FIELD(&data_020e9bac, s16 *, 0x30) = 0;
        M2C_FIELD(&data_020e9bac, s16 *, 0x36) = 0;
        M2C_FIELD(&data_020e9bac, s16 *, 0x34) = 0;
        do {

        } while (func_02008b7c(6, 1) == 0);
        func_02008ba8(6, &func_0200a624);
    }
}
