#include "m2c.h"

void func_02069d54();
void func_0209ab60();
void func_0208a40c();
void func_0204d1d0();
void func_0204cdc0();
void func_020307fc();
void func_0209bcfc();
s32 func_01ff98f8();
void func_0200792c();
void func_02007a44();
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_02102044;

s32 func_02069b2c(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    func_02069d54();
    func_0209ab60(arg0 + 0x14);
    func_0208a40c(&data_02102044);
    func_0204d1d0(&data_020ffd7c);
    func_0204cdc0(&data_020ffd7c);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x1C8);
    func_020307fc(temp_r4, 0);
    func_0209bcfc(temp_r4 + 0x1B8);
    func_01ff98f8(M2C_FIELD(arg0, s32 *, 0x1C8) + 0x214);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C8);
    if (temp_r0 != 0) {
        M2C_FIELD(*(M2C_UNK *) temp_r0, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0);
    }
    M2C_FIELD(arg0, s32 *, 0x1C8) = 0;
    func_0200792c(&data_020fdf08);
    func_02007a44(&data_020fdf08, 0);
    return 1;
}
