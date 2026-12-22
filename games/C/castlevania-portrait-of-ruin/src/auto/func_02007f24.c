/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02008f58();                     /* extern */
M2C_UNK func_0200c660();                     /* extern */
s32 func_02011bd4();                                /* extern */
M2C_UNK func_02011cc0();                            /* extern */

void func_02007f24(void) {
    func_0200c660(0);
    if (func_02011bd4() != 0) {
        func_02011cc0();
        func_02008f58(0);
    }
    func_02008f58(0);
}
