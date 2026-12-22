/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012348();                /* extern */

s32 func_02011f60(s32 arg0, s32 arg1) {
    s32 temp_r4;

    func_02012348(0, arg0);
    temp_r4 = arg1 - 0x3800;
    func_02012348(1, temp_r4);
    return temp_r4;
}
