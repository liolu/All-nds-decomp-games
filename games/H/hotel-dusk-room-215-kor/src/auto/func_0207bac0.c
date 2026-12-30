#include "m2c.h"

void func_0206e374();
void func_0206d1e0();
void func_020098f0();
void func_0209cd0c();
void func_0206e11c();
extern s32 data_020f8b68;
extern M2C_UNK data_020fdc9a;
extern M2C_UNK data_020fde48;

s32 func_0207bac0(s32 arg0, s32 arg1) {
    func_0206e374(arg0, arg1);
    func_0206d1e0(arg0, arg1);
    M2C_FIELD(arg0, s8 *, 0x305) = 0;
    func_020098f0(&data_020fdc9a, 2);
    func_0209cd0c(arg0 + 0x328, 0, (s32) M2C_FIELD(&data_020fde48, u8 *, 2), 1);
    func_0206e11c(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x60C) = 0;
    M2C_FIELD(arg0, s32 *, 0x610) = 0;
    M2C_FIELD(arg0, s32 *, 0x614) = (s32) data_020f8b68;
    return 1;
}
