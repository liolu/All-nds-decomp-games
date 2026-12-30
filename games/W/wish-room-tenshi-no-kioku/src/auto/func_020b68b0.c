/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02030454();                /* extern */
M2C_UNK func_020305ec();                         /* extern */
s32 func_0209be04();                                /* extern */
M2C_UNK func_0209c878();                    /* extern */
M2C_UNK func_020b696c();                      /* extern */
s32 func_020b69a8();                                /* extern */

void func_020b68b0(void *arg0) {
    if (func_020b69a8() == 0) {
        return;
    }
    func_020b696c(arg0);
    func_0209c878(func_0209be04(), M2C_FIELD(arg0, s32 *, 0x78C));
    func_02030454(M2C_FIELD(arg0, s32 *, 0x79C), 0);
    func_020305ec(M2C_FIELD(arg0, s32 *, 0x79C));
}
