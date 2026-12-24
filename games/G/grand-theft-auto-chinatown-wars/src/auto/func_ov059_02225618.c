/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a2e2c();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020abcc4();
s32 func_020a74d8();
s32 func_020a2a14();
void func_02016c74();
void func_020b7848();
s32 func_020abe58();
void func_ov059_02222540();
void func_020a17e8();
void func_020a1664();
void func_020a1674();
void func_020b7d30();
void func_020bde44();
void func_020bde74();
void func_020bf1e4();
void func_020bf1f8();
void func_020bfa7c();
void func_020bf1c0();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov059_02228f04;
extern M2C_UNK data_ov059_02229100;
extern M2C_UNK data_ov059_0222910c;

void func_ov059_02225618(void *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 var_r6;
    s32 var_r4;

    if (M2C_FIELD(arg0, u8 *, 0x69) != 0) {
        func_020a2e2c(1, 0);
        func_020a3818(sp38, &data_ov059_02228f04);
        func_020a6d30(arg0 + 0x50, sp38, 0, 0);
        func_020b40d4(arg0 + 0x50, 0);
        func_020abcc4(sp18, &data_021ec67c);
        var_r6 = 0;
        var_r4 = 0;
        if ((func_020a74d8(sp18) != 0) && (func_020a74d8(arg0 + 0x50) != 0)) {
            func_020abcc4(sp10, &data_021ec67c);
            var_r6 = 1;
            if (func_020a2a14(sp10, arg0 + 0x50) != 0) {
                var_r4 = 1;
            }
        }
        if (var_r6 != 0) {
            func_02016c74(sp10);
        }
        func_02016c74(sp18);
        if (var_r4 != 0) {
            func_020b7848(sp8, arg0 + 0x50);
            func_020abe58(&data_021ec67c, sp8, 0, 0);
            func_02016c74(sp8);
        }
        func_020a3818(sp20, &data_ov059_0222910c);
        func_020a3818(sp2C, &data_ov059_02229100);
        func_ov059_02222540(arg0 + 0x60, sp2C, sp20);
        func_020a17e8(arg0 + 0x60, 1, 1, 0, 0, 0);
        func_020a1664(arg0 + 0x60, 1);
        func_020a1674(arg0 + 0x60, 1);
    }
    func_020b7d30(arg0 + 0x50, 0x14);
    func_020bde44(&data_021ebfe9, 0, 0);
    func_020bde74(&data_021ebfe9, 0, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
}
