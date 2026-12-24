/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a2e2c();
void func_020a3818();
void func_020abe24();
void func_020abdb8();
void func_020bcdb4();
void func_020abc28();
void func_02016c68();
void func_020abd84();
void func_020acb28();
void func_020af7e4();
s32 func_020a1988();
s32 func_020a22d8();
void func_020a17e8();
void func_02002008();
void func_020a6cf8();
void func_020a1694();
void func_ov094_02221fd0();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov094_02225e54;
extern M2C_UNK data_ov094_02225e60;

void func_ov094_02221ee8(void *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];

    func_020a2e2c(1, 0);
    func_020a3818(sp2C, &data_ov094_02225e54);
    func_020abe24(&data_021ec67c, sp2C, 1, 1);
    func_020abdb8(&data_021ec67c, 0xB4);
    func_020bcdb4(spC, &data_021ebfe9, 6, 0xD, 0);
    func_020abc28(arg0 + 0x40, spC);
    func_02016c68(spC);
    func_020a3818(sp20, &data_ov094_02225e60);
    func_020abd84(arg0 + 0x40, sp20, 1);
    func_020abdb8(arg0 + 0x40, 0xB4);
    func_020acb28(arg0 + 0x40, 1);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x48), 0x1C);
    if ((u32) func_020a22d8(func_020a1988(0)) < 0x10U) {
        func_020a17e8(arg0 + 0x38, 1, 1, 0, 0, 0);
        func_02002008(sp8, 0x28);
        func_020a6cf8(sp14, &data_021ec67c);
        func_020a1694(arg0 + 0x38, sp14, sp8);
        func_020a17e8(arg0 + 0x38, 1, 1, 0, 0, 0);
        return;
    }
    func_ov094_02221fd0(arg0);
}
