/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020515b8(); /* extern */
s32 func_02052f40();                       /* extern */
extern M2C_UNK data_021e1a3c;

void func_0209b7ac(void) {
    if ((func_02052f40(&data_021e1a3c) == 1) || (func_02052f40(&data_021e1a3c) == 5) || (func_02052f40(&data_021e1a3c) == 6) ||
        (func_02052f40(&data_021e1a3c) == 7)) {
        func_020515b8(&data_021e1a3c, 3, 0, 0, 0, 0);
    }
}
