/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020b8bfc();
void func_020a7004();
void func_020b8824();
extern M2C_UNK data_021ebfe9;

void func_ov080_02227498(s32 arg0) {
    s32 sp18[2];

    if (func_020a74d8(arg0) == 0) {
        func_020bcfa0(sp18, &data_021ebfe9, arg0 + 8, 0, 1, 0);
        func_020b785c(arg0, sp18);
        func_02016c74(sp18);
        func_020a6d30(arg0, arg0 + 0x10, 1, 0);
        func_020b40d4(arg0, M2C_FIELD(arg0, s32 *, 0x1C));
        func_020b8bfc(arg0, M2C_FIELD(arg0, s32 *, 0x20));
        func_020a7004(arg0, 0, 0, 0, 0, 0, 1, 0, 0, 0);
        func_020b8824(arg0, M2C_FIELD(arg0, s32 *, 0x24));
    }
}
