/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02001094();                            /* extern */
M2C_UNK func_0200112c();                            /* extern */
M2C_UNK func_02008a08();                            /* extern */
s32 func_02008b7c();                        /* extern */
M2C_UNK func_02008ba8();              /* extern */
extern s32 data_020e8bc8;
extern s32 data_020e8bcc;
extern M2C_UNK func_020010d0;
extern M2C_UNK func_02001104;

void func_0200125c(void) {
    if (data_020e8bc8 == 0) {
        data_020e8bc8 = 1;
        func_02001094();
        func_02008a08();
        do {

        } while (func_02008b7c(0xD, 1) == 0);
        func_02008ba8(0xD, &func_02001104);
        func_0200112c();
        func_02008ba8(0xD, NULL);
        func_02008ba8(0xD, &func_020010d0);
        data_020e8bcc = 0;
    }
}
