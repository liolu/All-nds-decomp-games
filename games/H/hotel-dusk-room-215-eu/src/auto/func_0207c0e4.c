#include "m2c.h"

void func_0206e6f4();
void func_0206d560();
void func_020099ac();
void func_0209cda4();
void func_0206e49c();
extern s32 data_020fb524;
extern M2C_UNK data_02100d3a;
extern M2C_UNK data_02100ee8;

s32 func_0207c0e4(s32 arg0, s32 arg1) {
    func_0206e6f4(arg0, arg1);
    func_0206d560(arg0, arg1);
    M2C_FIELD(arg0, s8 *, 0x305) = 0;
    func_020099ac(&data_02100d3a, 2);
    func_0209cda4(arg0 + 0x328, 0, (s32) M2C_FIELD(&data_02100ee8, u8 *, 2), 1);
    func_0206e49c(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x60C) = 0;
    M2C_FIELD(arg0, s32 *, 0x610) = 0;
    M2C_FIELD(arg0, s32 *, 0x614) = (s32) data_020fb524;
    return 1;
}
