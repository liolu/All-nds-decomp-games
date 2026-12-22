/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void *func_02006700();            /* extern */

void func_02006768(M2C_UNK arg0) {
    M2C_UNK sp0;
    M2C_UNK (*temp_r1)(M2C_UNK);

    temp_r1 = M2C_FIELD(func_02006700(&sp0, arg0), M2C_UNK(**)(M2C_UNK), 0x10);
    if (temp_r1 != NULL) {
        temp_r1(arg0);
    }
}
