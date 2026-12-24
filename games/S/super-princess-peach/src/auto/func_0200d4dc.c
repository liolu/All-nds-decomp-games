/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_0200d4dc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x24)  = (u8) (M2C_FIELD(arg0, u8 *, 0x24) | 5);
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, u16 *, 0x26) = 0U;
    M2C_FIELD(arg0, u8 *, 0x20)  = (u8) M2C_FIELD(arg0, u16 *, 0x26);
    M2C_FIELD(arg0, u8 *, 0x25)  = (u8) M2C_FIELD(arg0, u8 *, 0x20);
    M2C_FIELD(arg0, s16 *, 0x28) = 0x100;
}
