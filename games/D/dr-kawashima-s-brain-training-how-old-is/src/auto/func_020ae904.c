/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02018f44(void *, M2C_UNK, s32);        /* extern */

void func_020ae904(void *arg0, s32 arg1) {
    func_02018f44(arg0, 0, arg1 * 0x4C);
    if (arg1 > 0) {
        M2C_FIELD(arg0, s16 *, 0xC) = -1;
    }
}
