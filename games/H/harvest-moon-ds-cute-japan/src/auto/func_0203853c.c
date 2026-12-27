/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202ba50(); /* extern */
M2C_UNK func_02036f34();  /* extern */
s32 func_020b7d44();                                /* extern */
extern M2C_UNK data_0218d0e0;

void func_0203853c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_ip;
    u16 temp_r4;

    if (arg3 == 0x17) {
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x2FA4) * 4)), s32 *, 0x2B94) = 6;
        temp_ip                                                                 = M2C_FIELD(arg0, s32 *, 0x2FA4);
        M2C_FIELD(arg0, s32 *, 0x2FA4)                                          = (s32) (temp_ip + 1);
        func_02036f34(arg0, (arg1 * 8) + 0x28, (arg2 * 8) + 8, (temp_ip * 0x2C) + (s32) (arg0 + 0x2BE4), 0x2A);
    }
    if ((arg3 != 0x17) && (arg3 != 0xE)) {
        return;
    }
    temp_r4 = M2C_FIELD(arg0, u16 *, 0x2B90);
    func_0202ba50(arg0 + 0x2B60, temp_r4, arg0 + 0x2588, arg1 + 6, arg2, &data_0218d0e0, func_020b7d44());
}
