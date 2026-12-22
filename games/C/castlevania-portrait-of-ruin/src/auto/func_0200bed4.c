/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020078d4();                            /* extern */
M2C_UNK func_020079a0();                    /* extern */
s32 func_0200bfec();                                /* extern */
M2C_UNK func_0200c660();                     /* extern */
s32 func_0201bb58();                                /* extern */

void func_0200bed4(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_0200bfec();
    if (temp_r0 == 0) {
        return;
    }
    func_0200c660(arg0);
    func_020079a0(func_0201bb58(), temp_r0);
    func_020078d4();
}
