/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
s16 func_0207ca70();                        /* extern */
extern s32 data_020ba4ec;

s32 func_0202cfd4(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x60) = func_0207ca70(M2C_FIELD(arg0, s32 *, 0x64), data_020ba4ec);
    func_02075f4c(M2C_FIELD(arg0, s16 *, 0x60), 0, 0, 0);
    return 1;
}
