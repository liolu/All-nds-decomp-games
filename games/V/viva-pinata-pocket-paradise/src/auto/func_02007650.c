/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007540();                            /* extern */
extern s32 data_027e0000;

void func_02007650(void) {
    if (data_027e0000 != 2) {
        data_027e0000 = 1;
        func_02007540();
    }
}
