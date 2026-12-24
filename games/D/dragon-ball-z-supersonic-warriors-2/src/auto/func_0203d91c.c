/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK func_0200dc58(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_020c7b04;

void func_0203d91c(void *arg0) {
    u8 temp_r0;
    u8 temp_r0_2;
    void *temp_ip;

    temp_ip = M2C_FIELD(arg0, void **, 0x30);
    temp_r0 = M2C_FIELD(temp_ip, u8 *, 0);
    if ((u32) temp_r0 < 2U) {
        M2C_FIELD(temp_ip, u8 *, 0) = (u8) (temp_r0 + 1);
    } else {
        M2C_FIELD(temp_ip, u8 *, 0) = 0U;
        M2C_FIELD(temp_ip, u8 *, 1) = (u8) (M2C_FIELD(temp_ip, u8 *, 1) + M2C_FIELD(temp_ip, s8 *, 2));
        temp_r0_2                   = M2C_FIELD(temp_ip, u8 *, 1);
        if ((u32) temp_r0_2 < 1U) {
            M2C_FIELD(temp_ip, u8 *, 1) = 0U;
            M2C_FIELD(temp_ip, s8 *, 2) = 1;
        } else if ((u32) temp_r0_2 >= 0x10U) {
            M2C_FIELD(temp_ip, u8 *, 1) = 0xEU;
            M2C_FIELD(temp_ip, s8 *, 2) = -1;
        }
    }
    M2C_FIELD(temp_ip, u16 *, 0x18) = (u16) ((u16 *) &data_020c7b04)[(0xF - M2C_FIELD(temp_ip, u8 *, 1))];
    func_0200dc58(0x33, temp_ip + 4, 0x60, 0x20);
}
