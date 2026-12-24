/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020a74d8(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020a71f4(...);
void func_020b8824(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov103_0222dbdc;

void func_ov103_0222bdd4(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];

    if (func_020a74d8(arg0 + 0x1B4) == 0) {
        func_020bcfa0(sp8, &data_021ebfe9, arg0 + 0x1AC, 0, 1, 0);
        func_020b785c(arg0 + 0x1B4, sp8);
        func_02016c74(sp8);
        func_020a3818(sp10, &data_ov103_0222dbdc);
        func_020a6d30(arg0 + 0x1B4, sp10, 0, 0);
        func_020b40d4(arg0 + 0x1B4, 0x10E);
        func_020a71f4(arg0 + 0x1B4, 0);
        func_020b8824(arg0 + 0x1B4, 9);
    }
}
}
