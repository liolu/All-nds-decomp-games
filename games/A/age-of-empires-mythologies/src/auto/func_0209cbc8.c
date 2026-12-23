/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02014474();                    /* extern */
M2C_UNK func_020ccc38();                 /* extern */
M2C_UNK func_020cddf4();                      /* extern */

s32 func_0209cbc8(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        func_020cddf4(M2C_FIELD(arg0, void **, 0x34));
        func_02014474(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 4));
    }
    if (arg1 == 0) {
        func_020ccc38(arg0, arg1);
        if (arg1 == 0) {
            return 1;
        }
        return 0;
    }
    func_020ccc38(arg0, 1);
    return 0;
}
