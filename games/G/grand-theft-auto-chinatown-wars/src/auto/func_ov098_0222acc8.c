/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a8454();
void func_020ad988();
s32 func_020a74d8();
s32 func_020b7be4();
void func_020b7cc0();
void func_020b8618();
void func_020ada7c();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov098_0222acc8(s32 arg0) {
    func_020a8454(&data_021ec7a8);
    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    if (func_020a74d8(arg0 + 0x1AA8) != 0) {
        if (func_020b7be4(arg0 + 0x1AA8) < 0x64) {
            func_020b7cc0(arg0 + 0x1AA8, 0x64);
        }
        func_020b8618(arg0 + 0x1AA8, 0);
    }
    func_020ada7c(&data_021ec67c, 0, 1);
}
