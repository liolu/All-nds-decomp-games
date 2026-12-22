#include "m2c.h"

M2C_UNK func_0203e93c();                            /* extern */
M2C_UNK func_0203ead0();                            /* extern */

void func_0203e9ac(void) {
    if ((*(s32 *) 0x04000000 & 0x300010) == 0x200010) {
        func_0203ead0();
        return;
    }
    func_0203e93c();
}
