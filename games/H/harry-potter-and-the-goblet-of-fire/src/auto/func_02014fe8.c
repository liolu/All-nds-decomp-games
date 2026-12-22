/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0200b4d0();                    /* extern */
extern s32 data_020ef200;

void func_02014fe8(s32 arg0) {
    if (arg0 != 0) {
        func_0200b4d0(arg0, 0);
        data_020ef200 &= ~arg0;
    }
}
