#include "m2c.h"

M2C_UNK WaitByLoop(M2C_UNK);                        /* extern */
s32 func_02012788(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void CTRDGi_SendtoPxi(M2C_UNK arg0) {
    if (func_02012788(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_02012788(0xD, arg0, 0) != 0);
}
