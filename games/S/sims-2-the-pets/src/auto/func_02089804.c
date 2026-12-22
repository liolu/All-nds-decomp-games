/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020ab4f8();        /* extern */

s32 func_02089804(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = M2C_FIELD(arg0, s32 *, 4) & 1;
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    func_020ab4f8(arg0 + 0x12E4, 0xCC000, 0x90000);
    func_020ab4f8(arg0 + 0x1370, 0xD9000, 0x69000);
    func_020ab4f8(arg0 + 0x13FC, 0xD9000, 0x45000);
    func_020ab4f8(arg0 + 0x1488, 0xD9000, 0x20000);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x12DC);
    if (temp_r0 != 2) {
        return temp_r0;
    }
    func_020ab4f8(arg0 + 0x13FC, 0x12C000, 0x12C000);
    return func_020ab4f8(arg0 + 0x1488, 0x12C000, 0x12C000);
}
