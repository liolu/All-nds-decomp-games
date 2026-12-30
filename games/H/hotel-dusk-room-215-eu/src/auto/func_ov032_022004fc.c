#include "m2c.h"

void func_02027e70();
void func_0208033c();
void func_02007a88();
void func_02027570();
void func_02085468();
s32 func_02084c34();
void func_02028264();
void func_02065b84();
void func_020079d8();
void func_0208bc08();
void func_0208bc80();
extern M2C_UNK data_02100d78;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02105024;

s32 func_ov032_022004fc(void *arg0) {
    void **temp_r0;

    func_02027e70(arg0 + 0xC);
    func_0208033c(&data_02100d78, 8);
    func_02007a88(&data_02100ee8);
    func_02027570(arg0 + 0xC, -1);
    func_02085468(&data_02101a58, 6, 0, 1, 1);
    func_02084c34(&data_02101a58, 6, 0);
    func_02085468(&data_02101a58, 6, 1, 1, 1);
    func_02084c34(&data_02101a58, 6, 1);
    func_02028264(arg0 + 0xC);
    if ((M2C_FIELD(arg0, u8 *, 0x464) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x460), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_02065b84(arg0);
    func_020079d8(&data_02100ee8);
    func_0208bc08(&data_02105024, 1);
    func_0208bc80(&data_02105024, 0, 1);
    return 1;
}
