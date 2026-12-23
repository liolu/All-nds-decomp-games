/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02046794();            /* extern */
extern s32 data_020a78e0;

void func_0204f74c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_02046794(data_020a78e0, arg1, arg0 + 0xC);
}
