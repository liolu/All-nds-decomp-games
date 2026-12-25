/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020c0f58(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s8 *, 0xBA)  = 0;
    M2C_FIELD(arg0, s8 *, 0xBB)  = 0;
    M2C_FIELD(arg0, u8 *, 0xBC)  = 0U;
    M2C_FIELD(arg0, s8 *, 0xBD)  = 0;
    M2C_FIELD(arg0, u8 *, 0xBE)  = 0U;
    M2C_FIELD(arg0, s8 *, 0xBF)  = 0;
    M2C_FIELD(arg0, s8 *, 0xC0)  = 0;
    M2C_FIELD(arg0, s8 *, 0xC1)  = 0;
    M2C_FIELD(arg0, u16 *, 0xBA) = (u16) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 0xBE)  = (u8) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(arg0, u8 *, 0xBC)  = (u8) M2C_FIELD(arg1, u8 *, 3);
    return 1;
}
