/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206f2a4();        /* extern */
extern M2C_UNK data_020a4bf0;

void *func_02031350(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0206f2a4(arg0, arg1, arg3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a4bf0;
    M2C_FIELD(arg0, s32 *, 0x34)   = arg4;
    return arg0;
}
