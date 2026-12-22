/* compiler: 1.2/b56 -O2,p */
#include "m2c.h"

M2C_UNK func_020c6ba8();                            /* extern */
M2C_UNK func_020c6fd8();                            /* extern */
M2C_UNK func_020f1d28();  /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020f065c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_ip;
    s32 temp_ip_2;
    s32 temp_lr;
    s32 temp_r2;
    s32 temp_r2_2;
    u16 temp_r4;

    temp_ip = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x43D0);
    temp_r4 = M2C_FIELD((temp_ip + ((arg0 + M2C_FIELD((temp_ip + (arg1 * 2)), u16 *, 0x4168)) * 2)), u16 *, 0xA10);
    func_020f1d28(arg0, arg1, 0x1C, arg2);
    if (temp_r4 == 0x162) {
        temp_lr = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x43D0);
        M2C_FIELD((temp_lr + (arg0 + M2C_FIELD((temp_lr + (arg1 * 2)), u16 *, 0x4168))), s8 *, 0x1420) = 1;
        temp_r2 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x43D0);
        M2C_FIELD((temp_r2 + ((arg0 + M2C_FIELD((temp_r2 + (arg1 * 2)), u16 *, 0x4168)) * 2)), s16 *, 0xA10) = 0x122;
    }
    if (temp_r4 == 0x163) {
        temp_ip_2 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x43D0);
        M2C_FIELD((temp_ip_2 + (arg0 + M2C_FIELD((temp_ip_2 + (arg1 * 2)), u16 *, 0x4168))), s8 *, 0x1420) = 1;
        temp_r2_2 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x43D0);
        M2C_FIELD((temp_r2_2 + ((arg0 + M2C_FIELD((temp_r2_2 + (arg1 * 2)), u16 *, 0x4168)) * 2)), s16 *, 0xA10) = 0x123;
    }
    func_020c6ba8();
    func_020c6fd8();
}
