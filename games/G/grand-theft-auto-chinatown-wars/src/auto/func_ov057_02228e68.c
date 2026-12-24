/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02002008();
void func_02001c34();
void func_02001c54();
void func_ov057_022210fc();
void func_020b4020();
void func_020a2660();
void func_020a2a28();
void func_020b785c();
void func_02016c74();
void func_ov057_02222af8();
void func_ov057_02228e68(void *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    func_02002008(sp1C, 0);
    func_02002008(sp20, 0);
    func_02002008(sp24, 0);
    func_02001c34(sp34, sp24, sp20, sp1C);
    func_02001c54(arg0 + 0x74, sp34);
    func_02002008(sp10, 0);
    func_02002008(sp14, 0);
    func_02002008(sp18, 0);
    func_02001c34(sp28, sp18, sp14, sp10);
    func_02001c54(arg0 + 0x80, sp28);
    func_ov057_022210fc(sp8);
    func_020b4020(arg0 + 0x38, sp8);
    func_020a2660(sp8);
    func_020a2a28(sp0);
    func_020b785c(arg0 + 0x30, sp0);
    func_02016c74(sp0);
    func_ov057_02222af8(arg0 + 0x44);
    M2C_FIELD(arg0, s8 *, 0x9E) = 0;
}
