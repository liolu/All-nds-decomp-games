#include "m2c.h"

M2C_UNK func_020c4064();    /* extern */
M2C_UNK func_020c4120();     /* extern */
M2C_UNK func_02108acc(); /* extern */
M2C_UNK func_0210e464();     /* extern */
M2C_UNK func_0210e540();     /* extern */
s32 func_0210e948();                  /* extern */
M2C_UNK func_0210ebb8();     /* extern */
extern void *(*data_0227ee54)(M2C_UNK);
extern M2C_UNK (*data_0227ee80)(void *);

void func_0210f1a4(void *arg0) {
    void *temp_r0;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0xC);
    temp_r0 = data_0227ee54(0x83);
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
    func_020c4064(temp_r5 + 0x1CC, 0, 8);
    M2C_FIELD(temp_r0, s8 *, 6)   = 0x16;
    M2C_FIELD(temp_r0, s8 *, 7)   = 3;
    M2C_FIELD(temp_r0, s8 *, 8)   = 0;
    M2C_FIELD(temp_r0, s8 *, 9)   = 0;
    M2C_FIELD(temp_r0, s8 *, 0xA) = 0x28;
    M2C_FIELD(temp_r0, s8 *, 0xB) = 0x14;
    M2C_FIELD(temp_r0, s8 *, 0xC) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xD) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xE) = 0x24;
    func_020c4120(temp_r5 + 0x3A4, temp_r5 + 0x3FC, 0x58);
    func_0210e464(temp_r5, temp_r0 + 0xF, 0);
    func_020c4120(temp_r5 + 0x3FC, temp_r5 + 0x3A4, 0x58);
    func_020c4120(temp_r5 + 0x2EC, temp_r5 + 0x348, 0x5C);
    func_0210e540(temp_r5, temp_r0 + 0x1F, 0);
    func_020c4120(temp_r5 + 0x348, temp_r5 + 0x2EC, 0x5C);
    func_0210ebb8(temp_r5, temp_r0 + 0xB, 0x28);
    func_02108acc(temp_r0, func_0210e948(temp_r5, temp_r0 + 6) + 6, 0, 0, arg0);
    data_0227ee80(temp_r0);
}
