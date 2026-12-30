#include "m2c.h"

void func_02027e70();
s32 func_0208a778();
void func_02007aa8();
void func_02007a88();
void func_02085468();
s32 func_02084c34();
void func_ov039_02201414();
void func_02082fe4();
void func_02083bc4();
void func_0200a4b8();
void func_02065b84();
void func_02028264();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101140;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_0210f110;

s32 func_ov039_02200730(s32 arg0) {
    void **temp_r0;

    func_02027e70(arg0 + 0xC);
    func_0208a778(arg0 + 0x340, 0, 0, 0);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_02085468(&data_02101a58, 6, 0xA, 1, 1);
    func_02084c34(&data_02101a58, 6, 0xA);
    func_02085468(&data_02101a58, 6, 0xB, 1, 1);
    func_02084c34(&data_02101a58, 6, 0xB);
    func_02085468(&data_02101a58, 7, 0xC, 1, 1);
    func_02084c34(&data_02101a58, 7, 0xC);
    func_ov039_02201414(arg0);
    func_02082fe4(&data_0210f110, 1);
    func_02083bc4(&data_0210f110, 1);
    func_0200a4b8(&data_02101140, -1, 0x7F, 0, 8);
    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 0x49) {
        func_02065b84(arg0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x14D8) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x14D4), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_02028264(arg0 + 0xC);
    return 1;
}
