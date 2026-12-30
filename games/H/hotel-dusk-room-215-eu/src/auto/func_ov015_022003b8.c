#include "m2c.h"

void func_02027e70();
void func_02065b84();
void func_02085468();
s32 func_02084c34();
void func_02027570();
void func_02028264();
extern M2C_UNK data_02101a58;

s32 func_ov015_022003b8(s32 arg0) {
    void **temp_r0;

    func_02027e70(arg0 + 0xC);
    func_02065b84(arg0);
    func_02085468(&data_02101a58, 6, 0xA, 1, 1);
    func_02084c34(&data_02101a58, 6, 0xA);
    func_02085468(&data_02101a58, 6, 0xB, 1, 1);
    func_02084c34(&data_02101a58, 6, 0xB);
    func_02027570(arg0 + 0xC, -1);
    func_02028264(arg0 + 0xC);
    if ((M2C_FIELD(arg0, u8 *, 0x43C) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x438), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    return 1;
}
