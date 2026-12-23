/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02052040();                                /* extern */
M2C_UNK func_02056298();                    /* extern */
M2C_UNK func_020a8c80();                            /* extern */
M2C_UNK func_020adf3c();                 /* extern */

s32 func_020ca940(void *arg0) {
    func_020a8c80();
    func_02056298(func_02052040(), M2C_FIELD(arg0, s32 *, 0x58));
    func_020adf3c(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x10C) = 0;
    return 1;
}
