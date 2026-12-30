/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 FreeTail(M2C_UNK);                              /* extern */
M2C_UNK FrmHeap_FreeHead();                            /* extern */

s32 NNS_FndFreeToFrmHeap(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;

    if (arg1 & 1) {
        FrmHeap_FreeHead(arg0);
    }
    temp_r0 = arg1 & 2;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return FreeTail(arg0);
}
