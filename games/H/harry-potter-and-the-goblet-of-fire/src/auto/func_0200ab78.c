/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02008a08();                            /* extern */
s32 func_02008b7c();                        /* extern */
M2C_UNK func_02008ba8();              /* extern */
extern u16 data_020e9be4;
extern M2C_UNK data_020e9be8;
extern M2C_UNK func_0200a8fc;

void func_0200ab78(void) {
    if (data_020e9be4 == 0) {
        data_020e9be4                       = 1;
        M2C_FIELD(&data_020e9be8, s32 *, 0) = 0;
        M2C_FIELD(&data_020e9be8, s32 *, 4) = 0;
        func_02008a08();
        do {

        } while (func_02008b7c(9, 1) == 0);
        *(s32 *) 0x027FFF90 = 0;
        func_02008ba8(9, &func_0200a8fc);
    }
}
