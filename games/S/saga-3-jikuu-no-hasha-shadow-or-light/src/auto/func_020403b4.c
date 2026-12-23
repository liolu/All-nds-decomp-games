/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02010508();                             /* extern */
M2C_UNK func_02010584();                         /* extern */
M2C_UNK func_020106c8();                    /* extern */
M2C_UNK func_02010960();                         /* extern */
M2C_UNK func_02010970();                         /* extern */
s32 func_02029b48();                                /* extern */

s32 func_020403b4(s32 arg0) {
    if (func_02029b48() != 0) {
        if (func_02010508(arg0 + 0x28) != 0) {
            func_02010584(arg0 + 0x28);
        }
        func_020106c8(5, 0x1E);
        func_02010960(8);
        func_02010970(8);
        return 1;
    }
    return 0;
}
