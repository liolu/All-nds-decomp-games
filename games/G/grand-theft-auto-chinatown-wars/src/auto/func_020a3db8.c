/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3bec();            /* extern */
M2C_UNK func_020a3e10();              /* extern */
s32 func_020a4d98();                /* extern */
M2C_UNK func_020a83f8(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217e78;

s32 func_020a3db8(void *arg0) {
    if (func_020a4d98(arg0, 1, 1) != 0) {
        M2C_FIELD(arg0, s8 *, 0x1C) = 1;
        func_020a83f8(&data_021ec7a8, 0x137, 0, 0x258, 1, 1, 0);
        func_020a3e10(&data_ov000_02217e78, 1);
        func_020a3bec(arg0, 0, 0x258);
        return 1;
    }
    return 0;
}
