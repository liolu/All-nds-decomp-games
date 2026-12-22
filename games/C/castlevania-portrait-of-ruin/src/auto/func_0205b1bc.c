/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02011b54();                                /* extern */
s32 func_02011bd4();                             /* extern */
M2C_UNK func_02011cc0();                            /* extern */
s32 func_0201bb44();                             /* extern */
void *func_0201bb6c();                           /* extern */

void func_0205b1bc(s32 arg0, s32 arg1) {
    if (arg1 < 0) {
        return;
    }
    if (func_02011b54() == 0) {
        return;
    }
    if (func_02011bd4(arg1) == 0) {
        return;
    }
    func_02011cc0();
    if (func_0201bb44(arg1) != 1) {
        return;
    }
    M2C_FIELD(func_0201bb6c(arg1), s32 *, 8) = 0;
}
