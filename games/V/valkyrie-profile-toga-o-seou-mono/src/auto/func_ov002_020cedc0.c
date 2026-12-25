/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020cedc0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {

    if (M2C_FIELD(arg0, void ***, 0x30) == 0) {
        return;
    }
    M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x30), M2C_UNK(**)(), 0x3C)(M2C_FIELD(arg0, void ***, 0x30), arg1, arg2, arg3);
}
