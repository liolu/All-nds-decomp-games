/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02016f44();
void func_020a2a3c();
void func_020a3818();
void func_020176d0();
void func_02002a58();
extern M2C_UNK data_ov084_02225644;

void func_ov084_022211d8(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];

    func_02016f44(arg0 + 0x40);
    func_020a2a3c(sp8, 0, 0);
    func_020a3818(sp10, &data_ov084_02225644);
    func_020176d0(arg0 + 0x40, sp10, 0x5A, 1, sp8, 1);
    func_02002a58(sp8);
}
