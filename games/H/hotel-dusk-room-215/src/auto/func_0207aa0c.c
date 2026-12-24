#include "m2c.h"

void func_0206d4dc();
void func_0206c3c4();
void func_02009918();
void func_0209b260();
void func_0206d284();
extern s32 data_020f8be4;
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_020fda08;

s32 func_0207aa0c(s32 arg0, s32 arg1) {
    func_0206d4dc(arg0, arg1);
    func_0206c3c4(arg0, arg1);
    M2C_FIELD(arg0, s8 *, 0x305) = 0;
    func_02009918(&data_020fd85a, 2);
    func_0209b260(arg0 + 0x328, 0, (s32) M2C_FIELD(&data_020fda08, u8 *, 2), 1);
    func_0206d284(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x60C) = 0;
    M2C_FIELD(arg0, s32 *, 0x610) = 0;
    M2C_FIELD(arg0, s32 *, 0x614) = (s32) data_020f8be4;
    return 1;
}
