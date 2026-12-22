/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_020c51f8();                     /* extern */
M2C_UNK func_020c5270();                            /* extern */
s32 func_020c6454();                             /* extern */
extern M2C_UNK data_020fc75c;
extern M2C_UNK data_021dc1a0;

void func_020c64fc(void *arg0) {
    s32 temp_r0;
    u16 temp_ip;
    u16 temp_r3;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020c5270();
        func_020c51f8(9);
        return;
    }
    if (M2C_FIELD(&data_021dc1a0, M2C_UNK(**)(M2C_UNK *, u16, u16), 0x24) != NULL) {
        M2C_FIELD(&data_021dc1a0, M2C_UNK(**)(M2C_UNK *, u16, u16), 0x24)(&data_020fc75c, M2C_FIELD(arg0, u16 *, 8),
                                                                          M2C_FIELD(arg0, u16 *, 0xA));
    }
    temp_r3 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_ip = M2C_FIELD(arg0, u16 *, 8);
    if ((u32) M2C_FIELD(&data_021dc1a0, u16 *, 2) > (u32) temp_r3) {
        M2C_FIELD(&data_021dc1a0, u16 *, 2) = temp_r3;
        M2C_FIELD(&data_021dc1a0, u16 *, 6) = (u16) (1 << (temp_ip - 1));
    } else if (M2C_FIELD(&data_021dc1a0, u16 *, 2) == temp_r3) {
        M2C_FIELD(&data_021dc1a0, u16 *, 6) = (u16) (M2C_FIELD(&data_021dc1a0, u16 *, 6) | (u16) (1 << (temp_ip - 1)));
    }
    temp_r0 = func_020c6454((u16) (temp_ip + 1));
    if (temp_r0 == 0x18) {
        func_020c51f8(7);
        return;
    }
    if (temp_r0 == 2) {
        return;
    }
    func_020c51f8(9);
}
