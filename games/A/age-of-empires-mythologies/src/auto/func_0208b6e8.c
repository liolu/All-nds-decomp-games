/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0208a914();                              /* extern */

void func_0208b6e8(void *arg0, s8 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        M2C_FIELD(func_0208a914(), s8 *, 0x25) = arg1;
    }
}
