/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02025d30();                            /* extern */

void func_02025328(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4)   = -1;
    M2C_FIELD(arg0, s8 *, 0x54) = 0;
    if (M2C_FIELD(arg0, s32 *, 0xB8) == 0) {
        return;
    }
    func_02025d30();
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
}
