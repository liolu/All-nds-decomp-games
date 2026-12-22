/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02001734();                            /* extern */

void func_0206cc6c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) | 0x10);
        if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
            return;
        }
        func_02001734();
        return;
    }
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) & ~1);
}
