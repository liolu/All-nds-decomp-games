/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0203508c(void *arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0x3B9ACA00U) {
        var_r1 = 0x3B9ACA00;
    }
    M2C_FIELD(arg0, u32 *, 0x64) = var_r1;
}
