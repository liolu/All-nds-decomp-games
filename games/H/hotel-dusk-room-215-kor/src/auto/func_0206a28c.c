#include "m2c.h"

void func_0206a4b4();
void func_0209c600();
void func_0208ada4();
void func_0204d630();
void func_0204d220();
void func_02030c08();
void func_0209d7a0();
s32 func_01ff98f8();
void func_0200791c();
void func_02007a34();
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_02101f88;

s32 func_0206a28c(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    func_0206a4b4();
    func_0209c600(arg0 + 0x14);
    func_0208ada4(&data_02101f88);
    func_0204d630(&data_020ffcc0);
    func_0204d220(&data_020ffcc0);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x1C8);
    func_02030c08(temp_r4, 0);
    func_0209d7a0(temp_r4 + 0x1B8);
    func_01ff98f8(M2C_FIELD(arg0, s32 *, 0x1C8) + 0x214);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C8);
    if (temp_r0 != 0) {
        M2C_FIELD(*(M2C_UNK *) temp_r0, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0);
    }
    M2C_FIELD(arg0, s32 *, 0x1C8) = 0;
    func_0200791c(&data_020fde48);
    func_02007a34(&data_020fde48, 0);
    return 1;
}
