/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205ee6c();                    /* extern */
extern s32 data_020a78a4;

void func_020588f4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x3C) != 0) {
        func_0205ee6c(data_020a78a4 + 0x10AC, 0x43494545);
        M2C_FIELD(arg0, s16 *, 0x40) = 2;
        M2C_FIELD(arg0, s16 *, 0x3E) = 3;
    }
}
