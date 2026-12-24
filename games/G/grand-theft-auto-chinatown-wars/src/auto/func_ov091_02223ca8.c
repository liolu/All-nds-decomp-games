/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020adaa8();
void func_020a80cc();
void func_020a8454();
void func_020ad988();
void func_ov091_02223d08();
void func_020a2e2c();
void func_020a3818();
void func_020bf4f0();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov091_02226da0;

void func_ov091_02223ca8(s32 arg0) {
    s32 sp4[3];

    func_020adaa8(&data_021ec67c, 0, 1);
    func_020a80cc(&data_021ec7a8, 1);
    func_020a8454(&data_021ec7a8);
    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    func_ov091_02223d08(arg0);
    func_020a2e2c(0, 0);
    func_020a3818(sp4, &data_ov091_02226da0);
    func_020bf4f0(&data_021ebfe9, sp4, 1);
}
