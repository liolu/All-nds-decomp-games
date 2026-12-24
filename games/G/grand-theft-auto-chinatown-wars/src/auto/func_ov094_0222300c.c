/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bceb8();
void func_020abc28();
void func_02016c68();
void func_020abd84();
void func_020abdb8();
void func_020a7004();
void func_020a6f74();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
s32 func_020b7bf4();
void func_020b8c48();
void func_020b8bfc();
void func_ov094_02222b6c();
extern M2C_UNK data_021ebfe9;

void func_ov094_0222300c(void *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_020bceb8(sp28, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x1C, sp28);
    func_02016c68(sp28);
    func_020abd84(arg0 + 0x1C, arg0 + 0x58, 1);
    func_020abdb8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x70));
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020a6f74(arg0 + 0x1C, 1);
    if (M2C_FIELD(arg0, u8 *, 0x7E) == 0) {
        func_020bcfa0(sp20, &data_021ebfe9, arg0 + 0x40, 0, 1, 0);
        func_020b785c(arg0 + 0x24, sp20);
        func_02016c74(sp20);
    } else {
        func_020bcfa0(sp18, &data_021ebfe9, arg0 + 0x48, 0, 1, 0);
        func_020b785c(arg0 + 0x24, sp18);
        func_02016c74(sp18);
    }
    func_020a6d30(arg0 + 0x24, arg0 + 0x64, 0, 0);
    func_020b40d4(arg0 + 0x24, M2C_FIELD(arg0, s32 *, 0x74));
    func_020a7004(arg0 + 0x24, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020a6f74(arg0 + 0x24, 1);
    if (func_020b7bf4(arg0 + 0x24) != 1) {
        func_020b8c48(arg0 + 0x24, 6);
        func_020b8bfc(arg0 + 0x24, 0x82);
    }
    func_ov094_02222b6c(arg0, 1);
}
