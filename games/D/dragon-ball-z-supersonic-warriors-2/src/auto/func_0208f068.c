/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02004ffc();                            /* extern */
M2C_UNK func_0208e9f4();                            /* extern */
M2C_UNK func_0208ecac();                            /* extern */
s32 func_0208efb4(s32);                             /* extern */

void func_0208f068(s32 arg0) {
    if ((u32) (arg0 - 4) > 1U) {
        return;
    }
    func_02004ffc();
    if (func_0208efb4(arg0) == 0) {
        return;
    }
    func_0208ecac();
    func_0208e9f4();
}
