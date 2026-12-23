/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206f6cc();                 /* extern */
s32 func_0207ef48();                             /* extern */
extern s32 data_020c3448;

s32 func_0207002c(s32 arg0, void *arg1, void *arg2) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg1, void **, 0xA4);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x10) != -1)) {
        M2C_FIELD(arg2, s32 *, 0x34) = func_0207ef48(data_020c3448);
        func_0206f6cc(arg2, M2C_FIELD(arg2, s32 *, 0x34));
    }
    return 0;
}
