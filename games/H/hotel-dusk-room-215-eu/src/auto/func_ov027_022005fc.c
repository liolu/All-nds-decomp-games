#include "m2c.h"

void func_02027e70();
s32 func_0208a778();
void func_02007aa8();
void func_02007a88();
void func_02085468();
s32 func_02084c34();
void func_ov027_02203638();
void func_02027570();
void func_0208033c();
void func_02065b84();
void func_020079d8();
void func_0208b83c();
void func_0208bc08();
void func_02004fc4();
void func_02028264();
extern M2C_UNK data_02100d78;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02105024;

s32 func_ov027_022005fc(s32 arg0) {
    s32 var_r4;
    void **temp_r0;

    func_02027e70(arg0 + 0xC);
    func_0208a778(arg0 + 0x2E0, 0, 0, 0);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_02085468(&data_02101a58, 6, 1, 1, 1);
    func_02084c34(&data_02101a58, 6, 1);
    func_02085468(&data_02101a58, 6, 4, 1, 1);
    func_02084c34(&data_02101a58, 6, 4);
    func_02085468(&data_02101a58, 6, 5, 1, 1);
    func_02084c34(&data_02101a58, 6, 5);
    func_02085468(&data_02101a58, 6, 6, 1, 1);
    func_02084c34(&data_02101a58, 6, 6);
    func_ov027_02203638(arg0);
    func_02027570(arg0 + 0xC, -1);
    func_0208033c(&data_02100d78, 8);
    func_02065b84(arg0);
    func_020079d8(&data_02100ee8);
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_0208bc08(&data_02105024, 1);
    var_r4 = 0;
    do {
        func_02004fc4(((struct {
                          u8 p[0x694];
                          s32 v[1];
                      } *) (arg0))
                          ->v[var_r4]);
        var_r4 += 1;
    } while (var_r4 < 3);
    func_02028264(arg0 + 0xC);
    if ((M2C_FIELD(arg0, u8 *, 0xCA8) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0xCA4), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    return 1;
}
