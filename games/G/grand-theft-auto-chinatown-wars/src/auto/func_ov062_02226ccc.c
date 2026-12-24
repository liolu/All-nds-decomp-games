/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02002008();
void func_020a3818();
void func_020a1694();
void func_020bd7d8();
s32 func_020a2b10();
void func_02016c74();
s32 func_ov062_022256a4();
void func_020bcfa0();
void func_020b785c();
void func_020a6d30();
void func_020b40d4();
void func_020a6f74();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov062_02228700;

void func_ov062_02226ccc(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 var_r5;

    func_02002008(sp18, 5);
    func_020a3818(sp28, &data_ov062_02228700);
    func_020a1694(arg0 + 0xA4, sp28, sp18);
    func_020bd7d8(sp10, &data_021ebfe9, arg0 + 0xA4, 0, 1);
    if (func_020a2b10(sp10) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c74(sp10);
    if (var_r5 != 0) {
        func_020bcfa0(sp8, &data_021ebfe9, func_ov062_022256a4(arg0 + 0x40, 0), 0, 1, 0);
        func_020b785c(arg0 + 0x90, sp8);
        func_02016c74(sp8);
        func_020a3818(sp1C, &data_ov062_02228700);
        func_020a6d30(arg0 + 0x90, sp1C, 1, 0);
        func_020b40d4(arg0 + 0x90, 0);
        func_020a6f74(arg0 + 0x90, 1);
    }
}
