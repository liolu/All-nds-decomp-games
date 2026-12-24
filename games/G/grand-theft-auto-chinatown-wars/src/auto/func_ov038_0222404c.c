/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020adb18();
s32 func_020ad9e8();
void func_020ad988();
void func_ov038_02221208();
extern M2C_UNK data_021ec67c;

void func_ov038_0222404c(s32 arg0) {
    func_020adb18(&data_021ec67c, 1);
    if (func_020ad9e8(&data_021ec67c) == 1) {
        func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    }
    func_ov038_02221208(arg0 + 0x464, 1);
}
