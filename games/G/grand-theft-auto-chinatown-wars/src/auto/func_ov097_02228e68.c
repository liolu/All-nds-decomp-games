/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b01d8();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_02001ff8();
s32 func_ov097_022282bc();
void func_020a75ac();
void func_020b7d44();
void func_02001970();
void func_020b7d60();
void func_020ad658();
void func_020b8bfc();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020a719c();
void func_020a7004();
void func_ov097_02227fc8();
void func_020b7b9c();
void func_020a71f4();
void func_020b7cc0();
extern M2C_UNK data_021ebfe9;

void func_ov097_02228e68(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];

    func_020b01d8(arg0 + 0x30, arg1);
    func_020bcfa0(sp2C, &data_021ebfe9, arg0 + 0x30, 0, 1, 0);
    func_020b785c(arg0 + 0x38, sp2C);
    func_02016c74(sp2C);
    func_02001ff8(sp34, arg2);
    if (func_ov097_022282bc(arg0, sp34, arg3) != 0) {
        if (arg4 == 0) {
            func_020a75ac(arg0 + 0x38, 0);
            func_020b7d44(arg0 + 0x38, 0);
            func_02001970(sp28, 0xDEB);
            func_020b7d60(arg0 + 0x38, sp28);
            func_020ad658(arg0 + 0x38, 0x10);
            func_020b8bfc(arg0 + 0x38, 1);
            func_020b7848(sp20, arg0 + 0x38);
            func_020bcec4(sp18, &data_021ebfe9, 0x13, sp20, -1, 0, 0);
            func_020abc28(arg0 + 0x40, sp18);
            func_02016c68(sp18);
            func_02016c74(sp20);
            func_020a719c(arg0 + 0x40, 1);
            func_020a7004(arg0 + 0x40, 1, 1, 1, 1, 1, 1, 0, 0, 0);
            M2C_FIELD(arg0, s32 *, 0x328) = 0;
            M2C_FIELD(arg0, s32 *, 0x28C) = 0x1E;
            M2C_FIELD(arg0, s32 *, 0x288) = 0xF;
            M2C_FIELD(arg0, s32 *, 0x4C)  = 0xF0;
            func_ov097_02227fc8(arg0, 1);
            return;
        }
        func_020b7b9c(arg0 + 0x38, 1);
        func_020a71f4(arg0 + 0x38, 0);
        func_020b7cc0(arg0 + 0x38, 0);
    }
}
