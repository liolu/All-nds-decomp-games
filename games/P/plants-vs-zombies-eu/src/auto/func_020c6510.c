/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_020c520c();                     /* extern */
M2C_UNK func_020c5284();                            /* extern */
s32 func_020c6468();                             /* extern */
extern M2C_UNK data_020fc77c;
extern M2C_UNK data_021dc1c0;

void func_020c6510(void *arg0) {
    s32 temp_r0;
    u16 temp_ip;
    u16 temp_r3;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020c5284();
        func_020c520c(9);
        return;
    }
    if (M2C_FIELD(&data_021dc1c0, M2C_UNK(**)(M2C_UNK *, u16, u16), 0x24) != NULL) {
        M2C_FIELD(&data_021dc1c0, M2C_UNK(**)(M2C_UNK *, u16, u16), 0x24)(&data_020fc77c, M2C_FIELD(arg0, u16 *, 8),
                                                                          M2C_FIELD(arg0, u16 *, 0xA));
    }
    temp_r3 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_ip = M2C_FIELD(arg0, u16 *, 8);
    if ((u32) M2C_FIELD(&data_021dc1c0, u16 *, 2) > (u32) temp_r3) {
        M2C_FIELD(&data_021dc1c0, u16 *, 2) = temp_r3;
        M2C_FIELD(&data_021dc1c0, u16 *, 6) = (u16) (1 << (temp_ip - 1));
    } else if (M2C_FIELD(&data_021dc1c0, u16 *, 2) == temp_r3) {
        M2C_FIELD(&data_021dc1c0, u16 *, 6) = (u16) (M2C_FIELD(&data_021dc1c0, u16 *, 6) | (u16) (1 << (temp_ip - 1)));
    }
    temp_r0 = func_020c6468((u16) (temp_ip + 1));
    if (temp_r0 == 0x18) {
        func_020c520c(7);
        return;
    }
    if (temp_r0 == 2) {
        return;
    }
    func_020c520c(9);
}
