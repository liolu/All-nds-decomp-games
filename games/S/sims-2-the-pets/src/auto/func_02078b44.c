/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020aa8f0();                         /* extern */

void func_02078b44(void *arg0, s32 arg1) {
    if (arg1 < 0) {
        return;
    }
    if (arg1 > 2) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x4BB4) = arg1;
    func_020aa8f0(arg0 + 0x4B28);
}
