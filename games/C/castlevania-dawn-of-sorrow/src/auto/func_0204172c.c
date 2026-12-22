/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0201840c();                                /* extern */
s32 func_02018428();                             /* extern */
M2C_UNK func_020184c4();                         /* extern */
void *func_02018780();                           /* extern */

void func_0204172c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    void *temp_r4;

    if (arg1 < 0) {
        return;
    }
    if (func_0201840c() == 0) {
        return;
    }
    temp_r0 = func_02018428(arg1);
    if (temp_r0 == 0) {
        return;
    }
    temp_r4 = func_02018780(arg1);
    func_020184c4(temp_r0);
    M2C_FIELD(temp_r4, s32 *, 8) = 0;
}
