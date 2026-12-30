#include "m2c.h"

void func_0206d958();
void func_0206c840();
void func_02009900();
void func_0209b268();
void func_0206d700();
extern s32 data_020f93d8;
extern M2C_UNK data_020fdd5a;
extern M2C_UNK data_020fdf08;

s32 func_0207ae5c(s32 arg0, s32 arg1) {
    func_0206d958(arg0, arg1);
    func_0206c840(arg0, arg1);
    M2C_FIELD(arg0, s8 *, 0x305) = 0;
    func_02009900(&data_020fdd5a, 2);
    func_0209b268(arg0 + 0x328, 0, (s32) M2C_FIELD(&data_020fdf08, u8 *, 2), 1);
    func_0206d700(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x60C) = 0;
    M2C_FIELD(arg0, s32 *, 0x610) = 0;
    M2C_FIELD(arg0, s32 *, 0x614) = (s32) data_020f93d8;
    return 1;
}
