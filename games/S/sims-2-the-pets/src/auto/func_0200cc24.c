/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020093a0();        /* extern */
M2C_UNK func_02009570();    /* extern */

void func_0200cc24(void *arg0) {
    if (func_020093a0(M2C_FIELD(arg0, void **, 8), 0x1C, 0) != 0) {
        func_02009570(M2C_FIELD(arg0, void **, 8), 0x1C, 0);
    } else {
        func_02009570(M2C_FIELD(arg0, void **, 8), 0x1D, 0);
    }
    M2C_FIELD(arg0, s16 *, 4)                            = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x1B6) = 4;
}
