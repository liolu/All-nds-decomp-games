#include "m2c.h"

void func_0206a7f4();
void func_0209c69c();
void func_0208b89c();
void func_0204d99c();
void func_0204d58c();
void func_0203123c();
void func_0209d838();
s32 func_01ff98f8();
void func_020079d8();
void func_02007af0();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02105024;

s32 func_0206a5cc(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    func_0206a7f4();
    func_0209c69c(arg0 + 0x14);
    func_0208b89c(&data_02105024);
    func_0204d99c(&data_02102d5c);
    func_0204d58c(&data_02102d5c);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x1C8);
    func_0203123c(temp_r4, 0);
    func_0209d838(temp_r4 + 0x1B8);
    func_01ff98f8(M2C_FIELD(arg0, s32 *, 0x1C8) + 0x214);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C8);
    if (temp_r0 != 0) {
        M2C_FIELD(*(M2C_UNK *) temp_r0, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0);
    }
    M2C_FIELD(arg0, s32 *, 0x1C8) = 0;
    func_020079d8(&data_02100ee8);
    func_02007af0(&data_02100ee8, 0);
    return 1;
}
