/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a7298();
void func_020a2a3c();
void func_020a3818();
void func_020176d0();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov089_0222909c;

void func_ov089_02224554(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];

    func_020a7298(&data_021ec67c, 1);
    func_020a2a3c(sp8, 0, 0);
    func_020a3818(sp10, &data_ov089_0222909c);
    func_020176d0(arg0 + 0x54, sp10, -0x5A, 1, sp8, 1);
    func_02002a58(sp8);
}
