/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02028040();                         /* extern */

void func_02028024(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r2;
    s32 temp_r3;

    temp_r3 = arg3 - arg1;
    temp_r2 = arg2 - arg0;
    func_02028040((temp_r2 * temp_r2) + (temp_r3 * temp_r3));
}
