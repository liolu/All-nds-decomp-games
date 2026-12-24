/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_020448e0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1105C) = (s32) M2C_FIELD(arg0, s32 *, 0x11058);
    M2C_FIELD(arg0, s32 *, 0x11058) = 0;
    M2C_FIELD(arg0, s32 *, 0x11D18) = 0x78;
    M2C_FIELD(arg0, s32 *, 0x11D1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x11D20)  = 0;
    *(s32 *) 0x04000000             = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1200;
    *(s32 *) 0x04001000             = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1900;
}
