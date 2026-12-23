/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202717c();               /* extern */
extern void *data_020a78d0;
extern s32 data_020a78e4;

void func_020411c0(void) {
    func_0202717c(data_020a78e4, 0x59E6, 0);
    M2C_FIELD(data_020a78d0, s32 *, 0x50) = 0x1E;
    M2C_FIELD(data_020a78d0, s32 *, 0x4C) = 1;
}
