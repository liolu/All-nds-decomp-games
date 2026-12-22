#include "m2c.h"

M2C_UNK func_0207e57c(); /* extern */
M2C_UNK func_020812d8();     /* extern */
M2C_UNK func_020813b4();     /* extern */
s32 func_020817bc();                  /* extern */
M2C_UNK func_02081a2c();     /* extern */
M2C_UNK func_0209561c();    /* extern */
M2C_UNK func_020956d8();     /* extern */
extern void *(*data_021cdb58)(M2C_UNK);
extern M2C_UNK (*data_021cdb84)(void *);

void func_02082018(void *arg0) {
    void *temp_r0;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0xC);
    temp_r0 = data_021cdb58(0x83);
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
    func_0209561c(temp_r5 + 0x1CC, 0, 8);
    M2C_FIELD(temp_r0, s8 *, 6)   = 0x16;
    M2C_FIELD(temp_r0, s8 *, 7)   = 3;
    M2C_FIELD(temp_r0, s8 *, 8)   = 0;
    M2C_FIELD(temp_r0, s8 *, 9)   = 0;
    M2C_FIELD(temp_r0, s8 *, 0xA) = 0x28;
    M2C_FIELD(temp_r0, s8 *, 0xB) = 0x14;
    M2C_FIELD(temp_r0, s8 *, 0xC) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xD) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xE) = 0x24;
    func_020956d8(temp_r5 + 0x3A4, temp_r5 + 0x3FC, 0x58);
    func_020812d8(temp_r5, temp_r0 + 0xF, 0);
    func_020956d8(temp_r5 + 0x3FC, temp_r5 + 0x3A4, 0x58);
    func_020956d8(temp_r5 + 0x2EC, temp_r5 + 0x348, 0x5C);
    func_020813b4(temp_r5, temp_r0 + 0x1F, 0);
    func_020956d8(temp_r5 + 0x348, temp_r5 + 0x2EC, 0x5C);
    func_02081a2c(temp_r5, temp_r0 + 0xB, 0x28);
    func_0207e57c(temp_r0, func_020817bc(temp_r5, temp_r0 + 6) + 6, 0, 0, arg0);
    data_021cdb84(temp_r0);
}
