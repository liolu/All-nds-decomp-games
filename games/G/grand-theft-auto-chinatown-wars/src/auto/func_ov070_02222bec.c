/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcdb4();
void func_020abc28();
void func_02016c68();
void func_020a3818();
void func_020abd84();
void func_020acb28();
void func_020a7564();
void func_020bde44();
void func_020bde74();
void func_020bf1e4();
void func_020bf1f8();
void func_020bfa7c();
void func_020bf1c0();
void func_020a2e2c();
void func_020a6d30();
void func_020b40d4();
void func_020abcc4();
s32 func_020a74d8();
s32 func_020a2a14();
void func_02016c74();
void func_020b7848();
s32 func_020abe58();
void func_02001970();
void func_020a1694();
void func_020a17e8();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov070_0222eae0;
extern M2C_UNK data_ov070_0222eb70;
extern M2C_UNK data_ov070_0222eb7c;

void func_ov070_02222bec(void *arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 var_r6;
    s32 var_r4;

    func_020bcdb4(sp24, &data_021ebfe9, 6, 4, 0);
    func_020abc28(arg0 + 0x40, sp24);
    func_02016c68(sp24);
    func_020a3818(sp50, &data_ov070_0222eb70);
    func_020abd84(arg0 + 0x40, sp50, 1);
    func_020acb28(arg0 + 0x40, 1);
    func_020a3818(sp44, &data_ov070_0222eb7c);
    func_020a7564(arg0 + 0x40, sp44);
    func_020bde44(&data_021ebfe9, 0, 0);
    func_020bde74(&data_021ebfe9, 0, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    if (M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        func_020a2e2c(1, 0);
        func_020a3818(sp38, &data_ov070_0222eae0);
        func_020a6d30(arg0 + 0x48, sp38, 0, 0);
        func_020b40d4(arg0 + 0x48, 0);
        func_020abcc4(sp1C, &data_021ec67c);
        var_r6 = 0;
        var_r4 = 0;
        if ((func_020a74d8(sp1C) != 0) && (func_020a74d8(arg0 + 0x48) != 0)) {
            func_020abcc4(sp14, &data_021ec67c);
            var_r6 = 1;
            if (func_020a2a14(sp14, arg0 + 0x48) != 0) {
                var_r4 = 1;
            }
        }
        if (var_r6 != 0) {
            func_02016c74(sp14);
        }
        func_02016c74(sp1C);
        if (var_r4 != 0) {
            func_020b7848(spC, arg0 + 0x48);
            func_020abe58(&data_021ec67c, spC, 0, 0);
            func_02016c74(spC);
        }
        func_020a3818(sp2C, &data_ov070_0222eae0);
        func_02001970(sp8, 0x64000);
        func_020a1694(arg0 + 0x54, sp2C, sp8);
        func_020a17e8(arg0 + 0x54, 1, 1, 0, 0, 0);
    }
}
