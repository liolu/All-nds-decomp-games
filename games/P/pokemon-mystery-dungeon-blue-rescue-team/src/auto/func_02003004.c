/* compiler: 1.2/sp4 */
#include "m2c.h"

void func_02003004(void *arg0) {
    u8 var_r1;
    u8 var_r1_2;

    if (M2C_FIELD(arg0, u8 *, 2) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 4) == 0x41) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    if (var_r1_2 == 0) {
        M2C_FIELD(arg0, s16 *, 0) = 0;
    }
}
