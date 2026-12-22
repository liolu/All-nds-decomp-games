/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0200cb70();                       /* extern */
extern s32 data_020f1f00;
extern M2C_UNK func_0203094c;

s32 func_02030390(void) {
    data_020f1f00 = 3;
    if (func_0200cb70(&func_0203094c) != 2) {
        data_020f1f00 = 9;
        return 0;
    }
    return 1;
}
