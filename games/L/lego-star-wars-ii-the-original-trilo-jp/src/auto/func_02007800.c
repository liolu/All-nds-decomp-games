/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020e2318();                                /* extern */
M2C_UNK func_020e2430(); /* extern */

void func_02007800(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = 0;
    func_020e2430(0, 0x40B00000, arg1, arg2);
    *arg0 = func_020e2318();
}
