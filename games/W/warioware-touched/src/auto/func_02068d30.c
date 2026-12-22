/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02068da0();                             /* extern */

void func_02068d30(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(arg0, u16 *, 2);
        M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(arg0, u16 *, 0);
    } else {
        M2C_FIELD(arg1, s32 *, 0) = func_02068da0(M2C_FIELD(arg0, u16 *, 2));
        M2C_FIELD(arg1, s32 *, 4) = func_02068da0(M2C_FIELD(arg0, u16 *, 0));
    }
    M2C_FIELD(arg1, s32 *, 8)    = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg1, s32 *, 0xC)  = 0;
    M2C_FIELD(arg1, s32 *, 0x10) = 1;
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 8);
}
