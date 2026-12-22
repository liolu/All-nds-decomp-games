/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02008a08();                            /* extern */
s32 func_02008b7c();                        /* extern */
M2C_UNK func_02008ba8();              /* extern */
extern u16 data_020e91b4;
extern M2C_UNK data_020e91b8;
extern M2C_UNK func_02008d18;

void func_02009160(void) {
    if (data_020e91b4 == 0) {
        data_020e91b4                          = 1;
        M2C_FIELD(&data_020e91b8, s32 *, 0)    = 0;
        M2C_FIELD(&data_020e91b8, s32 *, 4)    = 0;
        M2C_FIELD(&data_020e91b8, s32 *, 0x1C) = 0;
        M2C_FIELD(&data_020e91b8, s32 *, 8)    = 0;
        M2C_FIELD(&data_020e91b8, s32 *, 0xC)  = 0;
        func_02008a08();
        do {

        } while (func_02008b7c(5, 1) == 0);
        func_02008ba8(5, &func_02008d18);
    }
}
