/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200768c();                          /* extern */
M2C_UNK func_02009570();    /* extern */

void func_0200d160(void *arg0) {
    M2C_FIELD(arg0, s16 *, 4) = 2;
    if (func_0200768c(M2C_FIELD(arg0, void **, 8)) != 0) {
        func_02009570(M2C_FIELD(arg0, void **, 8), 0x43, 1);
    } else {
        func_02009570(M2C_FIELD(arg0, void **, 8), 0xB, 1);
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x1B6) = 2;
}
