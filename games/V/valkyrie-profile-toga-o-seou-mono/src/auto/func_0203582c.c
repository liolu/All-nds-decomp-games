/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0203573c();
void func_0202ce30();
void func_0203582c(void *arg0, s32 *arg1) {
    M2C_UNK (***temp_r0)();

    *arg1   = 0;
    temp_r0 = M2C_FIELD(arg0, M2C_UNK(****)(), 4);
    if (temp_r0 != 0) {
        (**(s32(***)()) temp_r0)(temp_r0, arg1);
        M2C_FIELD(arg0, M2C_UNK(****)(), 4) = NULL;
    }
    if (arg0 != 0) {
        func_0203573c(arg0);
        func_0202ce30(arg0, 0x2C);
    }
}
