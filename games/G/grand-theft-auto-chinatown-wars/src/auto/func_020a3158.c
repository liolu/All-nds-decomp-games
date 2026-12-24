/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a3b7c();           /* extern */
M2C_UNK func_020a4d60();                      /* extern */
s32 func_020ab0dc();                       /* extern */
s32 func_020bfc3c();                       /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;

void func_020a3158(void *arg0) {
    if ((func_020ab0dc(&data_021ebfe3) != 0) && (func_020bfc3c(&data_021ebfe9) == 0)) {
        if (func_020a3b7c(arg0, 0xFA, 0xF0, 0) != 0) {
            M2C_FIELD(arg0, s8 *, 0x2B) = 1;
            M2C_FIELD(arg0, s8 *, 0x2C) = 1;
        }
    } else {
        func_020a4d60(arg0);
    }
}
