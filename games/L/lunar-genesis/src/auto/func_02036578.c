/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK func_020210ec();       /* extern */

void func_02036578(void *arg0) {
    func_020210ec(arg0 + 0xDC, 0x194, 0);
    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) M2C_FIELD(arg0, s32 *, 0xDC);
}
