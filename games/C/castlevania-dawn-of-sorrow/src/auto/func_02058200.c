/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205074c();                /* extern */
s32 func_020507a8();                        /* extern */
s32 func_02058088();                          /* extern */

s32 func_02058200(void *arg0) {
    if (func_020507a8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_02058088(arg0) != 0) {
        return M2C_FIELD(arg0, u16 *, 0xC) - 1;
    }
    func_0205074c(M2C_FIELD(arg0, s32 *, 0), 0);
    return -1;
}
