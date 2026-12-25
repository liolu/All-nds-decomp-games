/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_020b8bd0;

void func_02062b18(void) {
    if (M2C_FIELD(&data_020b8bd0, void ***, 4) == 0) {
        return;
    }
    M2C_FIELD(*M2C_FIELD(&data_020b8bd0, void ***, 4), M2C_UNK(**)(), 0x28)(M2C_FIELD(&data_020b8bd0, void ***, 4));
    M2C_FIELD(&data_020b8bd0, void ***, 4) = NULL;
}
