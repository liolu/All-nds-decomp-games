/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020c6184();                            /* extern */
M2C_UNK func_020c6784(void *);                      /* extern */

void func_020bc668(s32 arg0, s32 arg1, void *arg2, s8 *arg3, s32 *arg4) {
    u8 temp_ip;

    temp_ip = M2C_FIELD(arg2, u8 *, 0x8C);
    if (temp_ip != 0) {
        M2C_FIELD(arg2, u8 *, 0x8C) = (u8) (temp_ip - 1);
        *arg3                       = 0x12;
        *arg4                       = 1;
    } else {
        func_020c6184(arg0, arg1, arg2);
        M2C_FIELD(arg2, u16 *, 0xCC) = (u16) (M2C_FIELD(arg2, u16 *, 0xCC) & ~0xF0);
        *arg3                        = 0;
        *arg4                        = 1;
        func_020c6784(arg2);
    }
    M2C_FIELD(arg2, s16 *, 0xA0) = 7;
}
