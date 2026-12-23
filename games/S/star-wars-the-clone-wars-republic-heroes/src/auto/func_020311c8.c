/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202187c();         /* extern */
s32 func_020311b8();                           /* extern */
M2C_UNK func_0206f2a4();     /* extern */
extern M2C_UNK data_020a4bb8;

void *func_020311c8(void *arg0, M2C_UNK arg1, s32 *arg2, void *arg3) {
    func_0206f2a4(arg0, arg1, arg3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a4bb8;
    func_0202187c(arg0 + 0x14, func_020311b8(arg2), arg3);
    M2C_FIELD(arg3, s32 *, 8)   = (s32) *arg2;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    return arg0;
}
