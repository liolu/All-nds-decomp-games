/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02144af0();                /* extern */
s32 func_02144b4c();                        /* extern */
s32 func_02146978();                          /* extern */

s32 func_02146af0(void *arg0) {
    if (func_02144b4c(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_02146978(arg0) != 0) {
        return M2C_FIELD(arg0, u16 *, 0xC) - 1;
    }
    func_02144af0(M2C_FIELD(arg0, s32 *, 0), 0);
    return -1;
}
