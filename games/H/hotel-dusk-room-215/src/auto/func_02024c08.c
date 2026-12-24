#include "m2c.h"

void func_0209a500();
void func_0209a4e4();
void func_0209ab58();
void func_0209ac60();
extern M2C_UNK data_020ebfb8;
extern M2C_UNK data_020ec784;

s32 func_02024c08(s32 arg0) {
    func_0209a500(arg0 + 4, &data_020ec784);
    func_0209a4e4(arg0 + 4, &data_020ebfb8, 0x3F, 4);
    func_0209ab58(arg0 + 4);
    func_0209ac60(arg0 + 4, 1, 0xFF);
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
    M2C_FIELD(arg0, s32 *, 0x30) = 0x93;
    return 1;
}
