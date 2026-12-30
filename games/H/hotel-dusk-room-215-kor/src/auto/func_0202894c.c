#include "m2c.h"

void func_0209bfa8();
void func_0209bf8c();
void func_0209c600();
void func_0209c708();
extern M2C_UNK data_020edc3c;
extern M2C_UNK data_020edc98;

s32 func_0202894c(s32 arg0) {
    func_0209bfa8(arg0 + 4, &data_020edc98);
    func_0209bf8c(arg0 + 4, &data_020edc3c, 2, 2);
    func_0209c600(arg0 + 4);
    func_0209c708(arg0 + 4, 1, 0xFF);
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
    M2C_FIELD(arg0, s32 *, 0x30) = 0x94;
    return 1;
}
