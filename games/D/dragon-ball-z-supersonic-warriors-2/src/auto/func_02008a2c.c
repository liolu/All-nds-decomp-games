/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020ab4dc(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020ab688(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK *data_020cd4ec;
extern u8 data_020d5e28;
extern void *data_020d5e2c;
extern M2C_UNK func_02008998;

void func_02008a2c(void *arg0) {
    M2C_UNK (*temp_r1)(arg0);
    M2C_UNK *temp_lr;
    void *temp_ip;
    void *temp_r3;

    if (data_020d5e28 != 0xFF) {
        return;
    }
    if (arg0 == NULL) {
        return;
    }
    if (M2C_FIELD(arg0, void **, 0x34) == NULL) {
        return;
    }
    if (M2C_FIELD(arg0, void **, 0x38) == NULL) {
        return;
    }
    temp_lr                                 = data_020cd4ec;
    data_020cd4ec                           = &func_02008998;
    temp_ip                                 = M2C_FIELD(arg0, void **, 0x34);
    temp_r3                                 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_ip, void **, 0x38)       = temp_r3;
    M2C_FIELD(temp_r3, void **, 0x34)       = temp_ip;
    M2C_FIELD(data_020d5e2c, u16 *, 0x2282) = (u16) (M2C_FIELD(data_020d5e2c, u16 *, 0x2282) - 1);
    data_020cd4ec                           = temp_lr;
    temp_r1                                 = M2C_FIELD(arg0, M2C_UNK(**)(), 0x2C);
    if (temp_r1 != NULL) {
        temp_r1(arg0);
    }
    if ((s32) arg0 & 3) {
        func_020ab688(arg0, 0, 0x40);
    } else {
        func_020ab4dc(2, arg0, 0, 0x40);
    }
    M2C_FIELD(data_020d5e2c, u16 *, 0x2280) = (u16) (M2C_FIELD(data_020d5e2c, u16 *, 0x2280) - 1);
    M2C_FIELD((data_020d5e2c + (M2C_FIELD(data_020d5e2c, u16 *, 0x2280) * 4)), void **, 0x2000) = arg0;
}
