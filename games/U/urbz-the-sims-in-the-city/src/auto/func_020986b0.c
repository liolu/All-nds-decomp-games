/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02097b68();                         /* extern */
M2C_UNK func_02097b78();                /* extern */

void func_020986b0(s32 arg0) {
    if (arg0 != func_02097b68(2)) {
        func_02097b78(2, arg0);
    }
    if (arg0 == func_02097b68(3)) {
        return;
    }
    func_02097b78(3, arg0);
}
