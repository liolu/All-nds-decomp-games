/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b7dd0();
void func_020b8bfc();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020ac40c();
void func_020acb28();
void func_020acdbc();
void func_ov092_02224fd0();
void func_ov092_02224b74();
void func_020b01b8();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov092_02225ed4;

void func_ov092_02224a64(void *arg0) {
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    if (M2C_FIELD(arg0, u8 *, 0x938) == 0) {
        func_020bcfa0(sp2C, &data_021ebfe9, arg0 + 0x1C, 0, 1, 0);
        func_020b785c(arg0 + 0x928, sp2C);
        func_02016c74(sp2C);
        func_020a3818(sp34, &data_ov092_02225ed4);
        func_020a6d30(arg0 + 0x928, sp34, 0, 0);
        func_020b40d4(arg0 + 0x928, 0x118);
        func_020b7dd0(arg0 + 0x928, 1);
        func_020b8bfc(arg0 + 0x928, 0x19);
        func_020b7848(sp24, arg0 + 0x928);
        func_020bcec4(sp1C, &data_021ebfe9, 1, sp24, 2, 0, 0);
        func_020abc28(arg0 + 0x930, sp1C);
        func_02016c68(sp1C);
        func_02016c74(sp24);
        func_020ac40c(arg0 + 0x930, 0);
        func_020acb28(arg0 + 0x930, 1);
        func_020acdbc(arg0 + 0x930, 0);
        M2C_FIELD(arg0, u8 *, 0x938) = 1U;
        func_ov092_02224fd0(sp14, arg0 + 0x24);
        func_020b7848(spC, arg0 + 0x928);
        func_ov092_02224b74(arg0 + 0x638, sp14, spC);
        func_02016c74(spC);
        func_020b01b8(sp14);
    }
}
