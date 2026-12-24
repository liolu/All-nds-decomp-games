/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020b40d4(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov111_02222c90;

void func_ov111_02221ff8(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];

    if ((func_020a74d8(arg0 + 0xB0) == 0) || (func_020a6f30(arg0 + 0xB0) == 0)) {
        func_020bcfa0(sp8, &data_021ebfe9, arg0 + 0x9C, 0, 1, 0);
        func_020b785c(arg0 + 0xB0, sp8);
        func_02016c74(sp8);
        func_020a3818(sp10, &data_ov111_02222c90);
        func_020a6d30(arg0 + 0xB0, sp10, 1, 0);
        func_020b40d4(arg0 + 0xB0, 0x136);
    }
}
}
