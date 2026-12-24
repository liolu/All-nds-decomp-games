/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();
M2C_UNK func_02016c74();
M2C_UNK func_020a297c();
M2C_UNK func_020a7004();
s32 func_020a74d8();
M2C_UNK func_020aa740();
M2C_UNK func_020aa800();
M2C_UNK func_020abc28();
M2C_UNK func_020abffc();
M2C_UNK func_020ac094();
M2C_UNK func_020ac32c();
M2C_UNK func_020ace88();
M2C_UNK func_020ad208();
M2C_UNK func_020ad218();
s32 func_020b7774();
M2C_UNK func_020b7848();
M2C_UNK func_020b7890();
M2C_UNK func_020b7cc0();
M2C_UNK func_020b8bfc();
s32 func_ov024_02221b38();
s32 func_ov024_02225820();
s32 func_ov024_0222588c();
void func_ov024_02225668(void *arg0, M2C_UNK *arg1) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp38[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r6;
    s32 var_r6;
    u32 temp_r2;
    func_020a297c(sp30);
    func_020aa740(sp38);
    if ((*((u8 *) (((s8 *) arg0) + 0x4B0))) != 0) {
        func_020aa800(sp38);
        func_02016c68(sp30);
        return;
    }
    if ((*((u8 *) (((s8 *) arg0) + 0x109))) == 0) {
        func_020aa800(sp38);
        func_02016c68(sp30);
        return;
    }
    if (func_020a74d8(arg1) == 0) {
        func_020aa800(sp38);
        func_02016c68(sp30);
        return;
    }
    func_020b7848(sp28, arg1);
    temp_r6 = func_ov024_02225820(arg0, sp28);
    func_02016c74(sp28);
    if (temp_r6 != 0) {
        func_020aa800(sp38);
        func_02016c68(sp30);
        return;
    }
    func_020b7848(sp20, arg1);
    if (func_ov024_0222588c(arg0, *((s32 *) (((s8 *) arg0) + 0x34)), sp20) == 0) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    func_02016c74(sp20);
    if (var_r6 != 0) {
        func_020aa800(sp38);
        func_02016c68(sp30);
        return;
    }
    if (func_ov024_02221b38(arg0 + 0x20)) {
        func_020b7cc0(arg1, 0xFF);
        func_020b8bfc(arg1, 0x7D);
        func_020a7004(arg1, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        func_020aa800(sp38);
        func_02016c68(sp30);
        return;
    }
    var_r6  = func_020b7774(0, 0x64);
    temp_r2 = *((u32 *) (((s8 *) arg0) + 0x4C));
    if (var_r6 > ((s32) (((s32) (temp_r2 + (temp_r2 >> 0x1F))) >> 1))) {
        func_020aa800(sp38);
        func_02016c68(sp30);
        return;
    }
    func_020b7890(sp18, arg1, 1);
    func_020abc28(sp30, sp18);
    func_02016c68(sp18);
    if (!func_020a74d8(sp30)) {
        func_020aa800(sp38);
        func_02016c68(sp30);
        return;
    }
    func_020abffc(sp30, 8, -1, 1);
    func_020ac094(sp30, 4);
    func_020ace88(sp30, 0xD);
    func_020ace88(sp30, 0xE);
    func_020ad218(sp30, 1);
    func_020ad208(sp30, func_020b7774(0x2D, 0x46));
    func_020ac32c(sp30, 1, 0);
    func_020aa800(sp38);
    func_02016c68(sp30);
}
