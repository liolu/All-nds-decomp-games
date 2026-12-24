/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a3818();
void func_020ac720();
void func_020abf90();
void func_020ad194();
void func_020b7848();
void func_020ac428();
void func_02016c74();
void func_020b89f4();
void func_02002008();
void func_020b7f50();
void func_020b7d30();
void func_020a719c();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_0222fe2c;
extern M2C_UNK data_ov078_0222fec8;
extern M2C_UNK data_ov078_0222feec;

void func_ov078_02229a40(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];

    func_020a3818(sp34, &data_ov078_0222fe2c);
    func_020ac720(&data_021ec67c, sp34, 0x100000);
    func_020abf90(&data_021ec67c, 1);
    func_020a3818(sp28, &data_ov078_0222feec);
    func_020ac720(arg0 + 0x74, sp28, 0x100000);
    func_020ad194(arg0 + 0x64);
    func_020b7848(sp14, arg0 + 0x7C);
    func_020ac428(arg0 + 0x64, sp14, -1, 1, 0, 1, 1);
    func_02016c74(sp14);
    func_020b89f4(arg0 + 0x84);
    func_02002008(spC, 1);
    func_02002008(sp10, 0x28);
    func_020a3818(sp1C, &data_ov078_0222fec8);
    func_020b7f50(arg0 + 0x84, sp1C, 0, 0, 0x20000000, sp10, spC);
    func_020b7d30(arg0 + 0x84, 0x78);
    func_020a719c(arg0 + 0x7C, 2);
}
