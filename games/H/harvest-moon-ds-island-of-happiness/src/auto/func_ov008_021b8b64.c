#include "m2c.h"

M2C_UNK func_ov008_021b6b70();               /* extern */
M2C_UNK func_ov008_021b6c3c();               /* extern */
s32 func_ov008_021bc7d0();                          /* extern */

s32 func_ov008_021b8b64(void) {
    func_ov008_021b6b70(8);
    if (func_ov008_021bc7d0() == 0) {
        return 0xE;
    }
    func_ov008_021b6c3c(3);
    return 0x11;
}
