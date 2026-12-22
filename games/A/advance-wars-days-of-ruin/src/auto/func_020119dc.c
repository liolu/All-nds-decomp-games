#include "m2c.h"

s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
void *func_02011440();                              /* extern */
s32 func_02011450();                                /* extern */

s32 func_020119dc(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_0200751c();
    temp_r0 = func_02011450();
    if (temp_r0 != 0) {
        func_02007530(temp_r5);
        return temp_r0;
    }
    M2C_FIELD(func_02011440(), s32 *, 0xC8) = arg0;
    func_02007530(temp_r5);
    return 0;
}
