/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020279f4();         /* extern */
s32 func_02027e98();                /* extern */
M2C_UNK func_02028990();                      /* extern */

s32 func_020294c0(void *arg0) {
    if (func_020279f4(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x18),
                      M2C_FIELD(arg0, s32 *, 0x1C), (s32) M2C_FIELD(arg0, u16 *, 0x2A)) == 0) {
        if (func_02027e98(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), arg0 + 8) != 0) {
            func_02028990(arg0 + 8);
            M2C_FIELD(arg0, s32 *, 0x14) = 3;
        }
        return 1;
    }
    return 0;
}
