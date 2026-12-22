/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200768c();                             /* extern */
M2C_UNK func_02009570();       /* extern */

void func_0200c9ec(void *arg0) {
    if (func_0200768c(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_02009570(M2C_FIELD(arg0, s32 *, 8), 0x41, 1);
    } else {
        func_02009570(M2C_FIELD(arg0, s32 *, 8), 0xA, 1);
    }
    M2C_FIELD(arg0, s16 *, 4) = 2;
}
