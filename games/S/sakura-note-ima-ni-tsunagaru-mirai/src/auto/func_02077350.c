#include "m2c.h"

s32 func_02042344();
void func_020773e8();
extern M2C_UNK data_021c0648;

void func_02077350(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    switch (arg2) {                                 /* irregular */
    case 3:
        M2C_FIELD(arg0, s32 *, 0x38) = 2;
        break;
    case 4:
        M2C_FIELD(arg0, s32 *, 0x38) = 5;
        break;
    default:
    case 0:
        M2C_FIELD(arg0, s32 *, 0x38) = 1;
        break;
    }
    temp_r0 = (void *) func_02042344(&data_021c0648);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(temp_r0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(temp_r0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(temp_r0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (((s32) M2C_FIELD(temp_r0, s32 *, 0x10) >> 0xC) | (((s32) M2C_FIELD(temp_r0, s32 *, 0x14) >> 0xC) << 0x10));
    func_020773e8(arg0, M2C_FIELD(temp_r0, s32 *, 4), 0);
}
