/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020a74d8(...);
void func_02001c54(...);
void func_ov103_022274cc(...);
void func_ov103_022274f0(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a6d30(...);
void func_02001ff8(...);
void func_020a7564(...);
extern M2C_UNK data_021ebfe9;

void func_ov103_02227448(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp10[3];
    s32 sp8[2];

    if (func_020a74d8(arg0 + 0x1C) == 0) {
        func_02001c54(arg0 + 0x24, arg2);
        func_ov103_022274cc(arg0 + 0x30, arg3, arg4, 0);
        func_ov103_022274f0(arg0 + 0x30);
        func_020bcfa0(sp8, &data_021ebfe9, arg1, 0, 1, 0);
        func_020b785c(arg0 + 0x1C, sp8);
        func_02016c74(sp8);
        func_020a6d30(arg0 + 0x1C, arg0 + 0x24, 0, 0);
        func_02001ff8(sp10, arg4);
        func_020a7564(arg0 + 0x1C, sp10);
    }
}
}
