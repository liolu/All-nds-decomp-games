#include "m2c.h"

s32 func_0200e9a4();
s32 func_02014200();
s32 func_0200e9b8();
void func_02014960();
extern M2C_UNK data_020a7f4c;

s32 func_020145c0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r5;

    temp_r5 = func_0200e9a4();
    if (func_02014200() == 0) {
        func_0200e9b8(temp_r5);
        return 1;
    }
    M2C_FIELD(&data_020a7f4c, s32 *, 0x20) = arg3;
    M2C_FIELD(&data_020a7f4c, s32 *, 0x24) = arg4;
    M2C_FIELD(&data_020a7f4c, s32 *, 0x28) = arg2;
    func_02014960((u8) arg0 | 0x02006100);
    func_02014960(0x01010000 | (u16) arg1);
    func_0200e9b8(temp_r5);
    return 0;
}
