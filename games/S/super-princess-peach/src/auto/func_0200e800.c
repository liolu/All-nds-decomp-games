/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_0200e800(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_UNK (*temp_ip)(M2C_UNK, M2C_UNK, M2C_UNK);

    temp_ip = M2C_FIELD(arg0, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK), 4);
    if (temp_ip == NULL) {
        return;
    }
    temp_ip(arg1, arg2, arg3);
}
