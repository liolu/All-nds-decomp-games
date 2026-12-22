/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204e028();   /* extern */
s32 func_0206f5e8();                         /* extern */
s32 func_02070dcc();                                /* extern */
M2C_UNK func_02071140();                            /* extern */
M2C_UNK func_02097b58();                     /* extern */

void func_0201d15c(void) {
    if (func_02070dcc() != 0) {
        func_0204e028(0x22, 0, 0);
        func_02097b58(2);
        return;
    }
    if (func_0206f5e8(0) != 0) {
        func_0204e028(0x22, 0, 0);
    }
    func_02071140();
}
