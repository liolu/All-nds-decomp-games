/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov072_022226f8(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x20) < 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x20) > 0x80) {
        M2C_FIELD(arg0, s32 *, 0x20) = 0x80;
    }
}
