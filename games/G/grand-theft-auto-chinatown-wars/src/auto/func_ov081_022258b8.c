/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020abcc4();
s32 func_020b7ae0();
void func_02016c74();
void func_020a8364();
s32 func_020a8474();
void func_020a844c();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov081_022258b8(void) {
    s32 sp10[2];
    s32 var_r4;

    func_020abcc4(sp10, &data_021ec67c);
    if (func_020b7ae0(sp10) < 3) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02016c74(sp10);
    if (var_r4 != 0) {
        func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 0, 1, 1, 1);
        return;
    }
    func_020a844c(&data_021ec7a8, func_020a8474(&data_021ec7a8, 0x4C8));
}
