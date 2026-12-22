/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_020463cc();                              /* extern */
M2C_UNK func_02058478(); /* extern */
M2C_UNK func_020584c4();             /* extern */
M2C_UNK func_020585f4();             /* extern */
M2C_UNK func_02058d10();                            /* extern */
s32 func_02095130();                                /* extern */

void *func_02058c18(void) {
    void *temp_r0;

    func_02058d10();
    temp_r0 = func_020463cc();
    func_020584c4(temp_r0, 0);
    func_02058478(temp_r0, 0, 0, 0);
    func_020585f4(temp_r0, 1);
    M2C_FIELD(temp_r0, s32 *, 0x34) = func_02095130();
    return temp_r0;
}
