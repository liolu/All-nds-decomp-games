/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b785c();
void func_020b7848();
void func_ov057_0222735c();
void func_02016c74();
void func_ov057_02225c28();
void func_ov057_02225c34();
void func_ov057_02225c44();
void func_ov057_022274d0();
void func_ov057_02222b00();
void func_ov057_02225ad4();
void func_ov057_02227698();
void func_ov057_02227564();
void func_ov057_022258ac();
void func_020ac40c();
void func_02016c68();
void func_ov057_022276b0();
void func_ov057_02227544();
void func_ov057_02227550();
void func_02002008();
void func_ov057_02227508();
void func_020abf54();
void func_020a723c();
void func_ov057_02227590();
void func_ov057_022276e4();
void func_ov057_022275e4();
void func_ov057_02227620();
void func_ov057_0222765c();
void func_020a6f74();
void func_ov057_022259c0();
void func_020af480();
extern M2C_UNK data_ov057_0222a6a0;

void func_ov057_0222718c(void *arg0, s32 arg1, s32 arg2) {
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0xE0) = arg1;
    func_020b785c(arg0 + 0xD4, arg2);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xE0);
    if (temp_r0 == 0) {
        func_020b7848(sp3C, arg0 + 0xD4);
        func_ov057_0222735c(arg0 + 0x1C, 8, sp3C, 0, 0);
        func_02016c74(sp3C);
    } else if (temp_r0 == 1) {
        func_020b7848(sp34, arg0 + 0xD4);
        func_ov057_0222735c(arg0 + 0x1C, 8, sp34, 1, 0);
        func_02016c74(sp34);
    } else {
        func_020b7848(sp2C, arg0 + 0xD4);
        func_ov057_0222735c(arg0 + 0x1C, 8, sp2C, 2, 0);
        func_02016c74(sp2C);
    }
    func_ov057_02225c28(arg0 + 0x1C);
    func_ov057_02225c34(arg0 + 0x1C, 5, -1);
    func_ov057_02225c44(arg0 + 0x1C, 0);
    func_ov057_022274d0(arg0 + 0x1C, 0);
    func_ov057_02222b00(arg0 + 0x1C, 0, 1);
    func_ov057_02225ad4(arg0 + 0x1C, 1);
    func_ov057_02227698(arg0 + 0x1C, 1);
    func_ov057_02227564(arg0 + 0x1C, 1);
    func_ov057_022258ac(sp24, arg0 + 0x1C);
    func_020ac40c(sp24, 0);
    func_02016c68(sp24);
    func_ov057_022276b0(arg0 + 0x1C);
    func_ov057_02227544(arg0 + 0x1C, 0x32);
    func_ov057_02227550(arg0 + 0x1C, 5);
    func_02002008(sp20, 0xA);
    func_ov057_02227508(arg0 + 0x1C, sp20);
    func_ov057_022258ac(sp18, arg0 + 0x1C);
    func_020abf54(sp18, 0x96);
    func_02016c68(sp18);
    func_ov057_022258ac(sp10, arg0 + 0x1C);
    func_020a723c(sp10, 1);
    func_02016c68(sp10);
    func_02002008(spC, 0x19);
    func_ov057_02227508(arg0 + 0x1C, spC);
    func_ov057_02227590(arg0 + 0x1C, 0);
    func_ov057_022276e4(arg0 + 0x1C, 1);
    func_ov057_022275e4(arg0 + 0x1C, 0, 0);
    func_ov057_02227620(arg0 + 0x1C, 0, 0);
    func_ov057_0222765c(arg0 + 0x1C, 0, 0);
    func_ov057_022258ac(sp4, arg0 + 0x1C);
    func_020a6f74(sp4, 1);
    func_02016c68(sp4);
    func_ov057_022259c0(arg0 + 0x1C, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a6a0));
}
