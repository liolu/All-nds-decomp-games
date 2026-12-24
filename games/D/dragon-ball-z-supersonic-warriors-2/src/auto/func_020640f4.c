/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798(s32 *);                       /* extern */
M2C_UNK func_0200ab80();                            /* extern */

void func_020640f4(void *arg0) {
    s32 *temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 **, 0x30);
    if (*temp_r4 != 0) {
        func_0200ab80();
    }
    func_02008798(temp_r4);
}
