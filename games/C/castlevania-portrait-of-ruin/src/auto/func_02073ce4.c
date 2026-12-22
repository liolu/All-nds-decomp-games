/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                         /* extern */
s32 func_02073d0c();                                /* extern */

void func_02073ce4(s32 arg0) {
    if (func_02073d0c() != 0) {
        return;
    }
    if (arg0 == 0) {
        return;
    }
    func_02012cbc(arg0);
}
