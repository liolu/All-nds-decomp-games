/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02086f48();                            /* extern */
s32 func_020878b0();                                /* extern */
s32 func_020a8624();                       /* extern */
extern M2C_UNK func_020172fc;

s32 func_02017324(void) {
    func_02086f48();
    if (func_020878b0() == 0) {
        return 0;
    }
    if (func_020a8624(&func_020172fc) == 0) {
        return 1;
    }
    return 0;
}
