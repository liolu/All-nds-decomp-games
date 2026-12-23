/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203f89c();                             /* extern */

void func_0205a188(void *arg0) {
    M2C_FIELD(arg0, s32 **, 0xB8)  = (s32 *) (func_0203f89c(4) + 4);
    *M2C_FIELD(arg0, s32 **, 0xB8) = 0x12345678;
}
