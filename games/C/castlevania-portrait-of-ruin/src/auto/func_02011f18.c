/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012348();                /* extern */

s32 func_02011f18(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r4_2;

    func_02012348(0, arg0);
    func_02012348(1, arg1 - 0x3800);
    temp_r4_2 = arg1 - 0x2E000;
    func_02012348(0xD, temp_r4_2);
    temp_r4 = temp_r4_2 - 0x2E000;
    func_02012348(0xC, temp_r4);
    return temp_r4;
}
