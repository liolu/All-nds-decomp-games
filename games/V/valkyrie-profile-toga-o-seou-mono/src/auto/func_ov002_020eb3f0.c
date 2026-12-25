/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020eb3f0(void *arg0, s16 arg1) {

    if (M2C_FIELD(arg0, void ***, 0x30) == 0) {
        return;
    }
    M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x30), M2C_UNK(**)(), 0xA8)(M2C_FIELD(arg0, void ***, 0x30), arg1);
    M2C_FIELD(arg0, s16 *, 0x48) = arg1;
}
