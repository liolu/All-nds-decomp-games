/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_020b8a8c;

void func_0204e270(void) {
    if (M2C_FIELD(&data_020b8a8c, void ***, 8) == 0) {
        return;
    }
    if (M2C_FIELD(&data_020b8a8c, void ***, 8) != 0) {
        M2C_FIELD(*M2C_FIELD(&data_020b8a8c, void ***, 8), M2C_UNK(**)(), 4)(M2C_FIELD(&data_020b8a8c, void ***, 8));
    }
    M2C_FIELD(&data_020b8a8c, void ***, 8) = NULL;
}
