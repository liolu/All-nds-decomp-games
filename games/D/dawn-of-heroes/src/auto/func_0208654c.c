/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02081e2c(); /* extern */
M2C_UNK func_02085c34();         /* extern */
M2C_UNK func_02085cc8();         /* extern */
s32 func_02085fac();                  /* extern */
M2C_UNK func_02086164();         /* extern */
M2C_UNK func_02092d60();            /* extern */
M2C_UNK func_02092e1c();         /* extern */
extern void *(*data_020c5974)(s32);
extern M2C_UNK (*data_020c59a0)(void *);

void func_0208654c(void *arg0) {
    void *temp_r0;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0xC);
    temp_r0 = data_020c5974(0x83);
    if (temp_r0 == NULL) {
        M2C_FIELD(temp_r5, s8 *, 0x455) = 9;
        return;
    }
    M2C_FIELD(temp_r0, s8 *, 0) = 0x14;
    M2C_FIELD(temp_r0, s8 *, 1) = 3;
    M2C_FIELD(temp_r0, s8 *, 2) = 0;
    M2C_FIELD(temp_r0, s8 *, 3) = 0;
    M2C_FIELD(temp_r0, s8 *, 4) = 1;
    M2C_FIELD(temp_r0, s8 *, 5) = 1;
    func_02092d60(temp_r5 + 0x1CC, 0, 8);
    M2C_FIELD(temp_r0, s8 *, 6)   = 0x16;
    M2C_FIELD(temp_r0, s8 *, 7)   = 3;
    M2C_FIELD(temp_r0, s8 *, 8)   = 0;
    M2C_FIELD(temp_r0, s8 *, 9)   = 0;
    M2C_FIELD(temp_r0, s8 *, 0xA) = 0x28;
    M2C_FIELD(temp_r0, s8 *, 0xB) = 0x14;
    M2C_FIELD(temp_r0, s8 *, 0xC) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xD) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xE) = 0x24;
    func_02092e1c(temp_r5 + 0x3A4, temp_r5 + 0x3FC, 0x58);
    func_02085c34(temp_r5, temp_r0 + 0xF, 0);
    func_02092e1c(temp_r5 + 0x3FC, temp_r5 + 0x3A4, 0x58);
    func_02092e1c(temp_r5 + 0x2EC, temp_r5 + 0x348, 0x5C);
    func_02085cc8(temp_r5, temp_r0 + 0x1F, 0);
    func_02092e1c(temp_r5 + 0x348, temp_r5 + 0x2EC, 0x5C);
    func_02086164(temp_r5, temp_r0 + 0xB, 0x28);
    func_02081e2c(temp_r0, func_02085fac(temp_r5, temp_r0 + 6) + 6, 0, 0, arg0);
    data_020c59a0(temp_r0);
}
