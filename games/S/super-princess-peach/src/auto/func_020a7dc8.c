/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0208a01c();                    /* extern */
s32 func_0208a4f8();                             /* extern */
M2C_UNK func_0208a550();                            /* extern */

s32 func_020a7dc8(void *arg0) {
    do {
        func_0208a550();
    } while (func_0208a4f8(arg0 + 0x135AA) != 0);
    func_0208a01c(arg0 + 0x135B2, arg0 + 0x135AA);
    if ((M2C_FIELD(arg0, u16 *, 0x135B6) != 0) && (M2C_FIELD(arg0, u16 *, 0x135B8) == 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x13617) == 0) {
            M2C_FIELD(arg0, u8 *, 0x13617) = 1U;
        } else {
            M2C_FIELD(arg0, u8 *, 0x13617) = 2U;
        }
        return 1;
    }
    M2C_FIELD(arg0, u8 *, 0x13617) = 0U;
    return 0;
}
