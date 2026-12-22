/* compiler: 1.2/b56 -O2,p */
#include "m2c.h"

M2C_UNK func_020c6ba8();                            /* extern */
M2C_UNK func_020c6f40();                            /* extern */
M2C_UNK func_020f04a0(); /* extern */
M2C_UNK func_020f04e4();            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020f054c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;
    s32 temp_ip_2;
    s32 temp_r2;
    u16 temp_r7;

    temp_ip = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x43D0);
    temp_r7 = M2C_FIELD((temp_ip + ((arg0 + M2C_FIELD((temp_ip + (arg1 * 2)), u16 *, 0x4168)) * 2)), u16 *, 0xA10);
    func_020f04e4(0x198, 5);
    func_020f04a0(arg0, arg1, 0x198, 5, arg2);
    if (temp_r7 == 0x180) {
        temp_ip_2 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x43D0);
        M2C_FIELD((temp_ip_2 + (arg0 + M2C_FIELD((temp_ip_2 + (arg1 * 2)), u16 *, 0x4168))), s8 *, 0x1420) = 0x12;
        temp_r2 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x43D0);
        M2C_FIELD((temp_r2 + ((arg0 + M2C_FIELD((temp_r2 + (arg1 * 2)), u16 *, 0x4168)) * 2)), s16 *, 0xA10) = 0x1A0;
    }
    func_020c6f40();
    func_020c6ba8();
}
