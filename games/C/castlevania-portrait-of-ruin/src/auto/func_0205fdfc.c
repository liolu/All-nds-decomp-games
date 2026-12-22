/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0205fdfc(void *arg0, s8 arg1, u8 arg2) {
    if (M2C_FIELD(arg0, u8 *, 0x71) != 0) {
        M2C_FIELD(arg0, u8 *, 0x71) = arg2;
    }
    M2C_FIELD(arg0, s8 *, 0x70) = arg1;
}
