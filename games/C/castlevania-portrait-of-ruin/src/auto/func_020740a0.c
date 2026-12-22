/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                         /* extern */
s32 func_020740c8();                                /* extern */

void func_020740a0(s32 arg0) {
    if (func_020740c8() != 0) {
        return;
    }
    if (arg0 == 0) {
        return;
    }
    func_02012cbc(arg0);
}
