/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206f450();                            /* extern */
M2C_UNK func_0206f468();                      /* extern */
extern M2C_UNK data_020b7b8c;

void *func_0206f474(void *arg0, s32 arg1) {
    func_0206f450();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b7b8c;
    func_0206f468(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    return arg0;
}
