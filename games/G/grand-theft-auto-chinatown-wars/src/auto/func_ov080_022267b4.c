/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020a7004();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
extern M2C_UNK data_021ebfe9;

void func_ov080_022267b4(void *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_020bcfa0(sp28, &data_021ebfe9, arg0 + 0x24, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp28);
    func_02016c74(sp28);
    func_020a6d30(arg0 + 0x1C, arg0 + 0x2C, 0, 0);
    func_020b40d4(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x38));
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020b7848(sp20, arg0 + 0x1C);
    func_020bcec4(sp18, &data_021ebfe9, 1, sp20, 0, 0, 0);
    func_020abc28(arg0 + 0x3C, sp18);
    func_02016c68(sp18);
    func_02016c74(sp20);
}
