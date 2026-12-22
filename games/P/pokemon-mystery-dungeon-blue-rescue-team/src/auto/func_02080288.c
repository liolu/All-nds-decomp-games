/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020770cc();                /* extern */
M2C_UNK func_02078470();           /* extern */
s32 func_0207fa88();                                /* extern */
void *func_0207faa4();                              /* extern */

s32 func_02080288(s32 arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_0207faa4();
    temp_r0 = func_0207fa88();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 == 0) {
        return 6;
    }
    func_020770cc(M2C_FIELD(temp_r4, s32 *, 4), 0x7C0);
    func_02078470(M2C_FIELD(temp_r4, s32 *, 4), arg0, 0x7C0);
    return 0;
}
