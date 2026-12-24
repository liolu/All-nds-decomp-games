/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b39b8();
void func_020b39a4();
s32 func_020b39dc();
s32 func_020b3e6c();
void func_020a83d0();
void func_020b39ec();
void func_020b39c8();
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec7a8;

void func_ov011_02224890(void) {
    s32 var_r4;

    func_020b39a4(&data_021ebff0, func_020b39b8(&data_021ebff0) + 1);
    if (((func_020b39b8(&data_021ebff0)) % (5)) == 0) {
        if ((u32) func_020b39dc(&data_021ebff0) >= 0x64U) {
            var_r4 = 3;
        } else if ((u32) func_020b39dc(&data_021ebff0) >= 0x50U) {
            var_r4 = 2;
        } else if ((u32) func_020b39dc(&data_021ebff0) >= 0x3CU) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        if (var_r4 > func_020b3e6c(&data_021ebff0, 1)) {
            func_020a83d0(&data_021ec7a8, 1, var_r4);
        }
        func_020b39ec(&data_021ebff0, func_020b39dc(&data_021ebff0));
        func_020b39c8(&data_021ebff0, 0);
    }
    if (func_020b39b8(&data_021ebff0) >= 0xFF) {
        func_020b39a4(&data_021ebff0, 1);
        func_020b39c8(&data_021ebff0, 0);
    }
}
