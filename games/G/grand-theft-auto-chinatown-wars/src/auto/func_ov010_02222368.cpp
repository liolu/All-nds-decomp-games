/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_02001ff8(...);
s32 func_020c1b3c(...);
s32 func_020a8474(...);
void func_020a8384(...);
extern M2C_UNK data_021ebfe0;
extern M2C_UNK data_021ec7a8;

void func_ov010_02222368(s8 *arg0) {
    s32 sp24[3];

    func_02001ff8(sp24, arg0 + 0x4C);
    M2C_FIELD(arg0, s32 *, 0xA8) = (s32) (func_020c1b3c(&data_021ebfe0, sp24));
    M2C_FIELD(arg0, s32 *, 0xAC) = (s32) (func_020a8474(&data_021ec7a8, M2C_FIELD(arg0, s32 *, 0x48) + 0x4D8));
    M2C_FIELD(arg0, s32 *, 0xB0) = (s32) (func_020a8474(&data_021ec7a8, M2C_FIELD(arg0, s32 *, 0xA8)));
    if (M2C_FIELD(arg0, s32 *, 0x48) == 0xE) {
        func_020a8384(&data_021ec7a8, 0x4D2, M2C_FIELD(arg0, s32 *, 0xAC), 0, 0, 0, 0, 0, 0x96, 1, 1, 1, 1);
        return;
    }
    func_020a8384(&data_021ec7a8, 0x4C9, M2C_FIELD(arg0, s32 *, 0xAC), M2C_FIELD(arg0, s32 *, 0xB0), 0, 0, 0, 0, 0x96, 1, 1, 1,
                  1);
}
}
