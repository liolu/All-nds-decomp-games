#include "m2c.h"

M2C_UNK func_020067a8();                /* extern */
M2C_UNK func_02007ef4();           /* extern */
void *func_02011440();                              /* extern */
s32 func_02011450();                                /* extern */

s32 func_02011af8(s32 arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_02011440();
    temp_r0 = func_02011450();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 == 0) {
        return 6;
    }
    func_020067a8(M2C_FIELD(temp_r4, s32 *, 4), 0x7D0);
    func_02007ef4(M2C_FIELD(temp_r4, s32 *, 4), arg0, 0x7D0);
    return 0;
}
