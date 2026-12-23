/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02060b8c();                              /* extern */

void func_02060adc(void *arg0, s8 arg1) {
    if (M2C_FIELD(func_02060b8c(), s32 *, 0x1C0) == 0x53658758) {
        M2C_FIELD(arg0, s8 *, 0x13) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x13) = arg1;
}
