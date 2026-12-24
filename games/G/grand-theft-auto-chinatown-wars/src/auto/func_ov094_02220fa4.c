/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ad194();
void func_020a3818();
void func_020abd84();
void func_020abdb8();
void func_02002008();
void func_020a6cf8();
void func_020a1694();
void func_020a17e8();
void func_020af7e4();
void func_020a2e2c();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov094_02225ea8;

void func_ov094_02220fa4(void *arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];

    func_020ad194(&data_021ec67c);
    func_020a3818(sp18, &data_ov094_02225ea8);
    func_020abd84(&data_021ec67c, sp18, 1);
    func_020abdb8(&data_021ec67c, 0);
    func_02002008(sp8, 0x28);
    func_020a6cf8(spC, &data_021ec67c);
    func_020a1694(arg0 + 0x34, spC, sp8);
    func_020a17e8(arg0 + 0x34, 1, 1, 0, 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 0x1C);
    func_020a2e2c(1, 0);
}
