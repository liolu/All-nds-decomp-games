#include "m2c.h"

void func_0209bfa8();
void func_0209bf8c();
void func_0209c600();
void func_0209c708();
extern M2C_UNK data_020ed93c;
extern M2C_UNK data_020edb34;

s32 func_020255b0(s32 arg0) {
    func_0209bfa8(arg0 + 4, &data_020edb34);
    func_0209bf8c(arg0 + 4, &data_020ed93c, 0x3F, 4);
    func_0209c600(arg0 + 4);
    func_0209c708(arg0 + 4, 1, 0xFF);
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
    M2C_FIELD(arg0, s32 *, 0x30) = 0x94;
    return 1;
}
