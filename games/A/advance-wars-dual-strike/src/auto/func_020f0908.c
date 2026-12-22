/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020c6ba8();                            /* extern */
M2C_UNK func_020c6fd8();                            /* extern */
M2C_UNK func_020ddc8c();                      /* extern */
M2C_UNK func_020f1dc4();             /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020f0908(void *arg0, M2C_UNK arg1) {
    s32 temp_ip;
    s32 temp_r5;

    func_020f1dc4(M2C_FIELD(arg0, u8 *, 0), M2C_FIELD(arg0, u8 *, 1), arg1);
    temp_r5                 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x43D0);
    M2C_FIELD((temp_r5 + (M2C_FIELD(arg0, u8 *, 0) + M2C_FIELD((temp_r5 + (M2C_FIELD(arg0, u8 *, 1) * 2)), u16 *, 0x4168))),
              s8 *, 0x1420) = 0x1B;
    temp_ip                 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x43D0);
    M2C_FIELD(
        (temp_ip + ((M2C_FIELD(arg0, u8 *, 0) + M2C_FIELD((temp_ip + (M2C_FIELD(arg0, u8 *, 1) * 2)), u16 *, 0x4168)) * 2)),
        s16 *, 0xA10) = 0x17A;
    func_020c6ba8();
    func_020ddc8c(arg0);
    func_020c6fd8();
}
