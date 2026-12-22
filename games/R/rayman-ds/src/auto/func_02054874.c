/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a4350();                      /* extern */
s32 func_020a43dc();                             /* extern */

void func_02054874(void *arg0, u32 arg1) {
    if (arg1 <= (u32) M2C_FIELD(arg0, u16 *, 0x8E)) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xA8) != 0) {
        func_020a4350(arg0 + 0xA8);
    }
    M2C_FIELD(arg0, s32 *, 0xA8) = func_020a43dc(arg1 * 8);
    M2C_FIELD(arg0, u16 *, 0x8E) = (u16) arg1;
}
