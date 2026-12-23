/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0208a914();                           /* extern */

void func_0208b6c0(void *arg0, void *arg1) {
    void *temp_r0;

    temp_r0                   = func_0208a914(M2C_FIELD(arg1, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r0, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 0x1C);
}
