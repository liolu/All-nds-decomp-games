/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02077d88();                                /* extern */
M2C_UNK func_02077d9c();                         /* extern */
s32 func_0207fa88();                                /* extern */
void *func_0207faa4();                              /* extern */

s32 func_020803d0(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_02077d88();
    temp_r0 = func_0207fa88();
    if (temp_r0 != 0) {
        func_02077d9c(temp_r5);
        return temp_r0;
    }
    M2C_FIELD(func_0207faa4(), s32 *, 0xC8) = arg0;
    func_02077d9c(temp_r5);
    return 0;
}
