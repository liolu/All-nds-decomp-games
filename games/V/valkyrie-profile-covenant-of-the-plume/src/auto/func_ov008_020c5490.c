#include "m2c.h"

void *func_ov008_020c5aec();   /* extern */
M2C_UNK func_ov008_020c5bc4(); /* extern */

void func_ov008_020c5490(void *arg0, void *arg1, M2C_UNK arg2) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0                                                = func_ov008_020c5aec(arg2, M2C_FIELD(arg1, s32 *, 0x80C), 0);
    M2C_FIELD(arg0, void **, 0x40)                         = temp_r0;
    M2C_FIELD(temp_r0, s8 *, 0x30)                         = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x3C) = 1;
    func_ov008_020c5bc4(M2C_FIELD(arg0, void **, 0x40), 0x20, 0x20);
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0x24), M2C_UNK(**)(void *, M2C_UNK), 4)(temp_r0_2 + 0x10, 0xF);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x44) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x40) = 0;
    M2C_FIELD(arg0, void **, 0x44)                         = arg1;
}
