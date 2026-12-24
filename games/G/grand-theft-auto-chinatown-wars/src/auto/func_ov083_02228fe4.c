/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
void func_020abf64();
void func_020abf90();
void func_020a2a3c();
void func_020a3818();
void func_020176d0();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222c9f8;

void func_ov083_02228fe4(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];

    func_020af454(arg0);
    func_020abf64(&data_021ec67c, 0);
    func_020abf90(&data_021ec67c, 1);
    func_020a2a3c(sp8, 0, 0);
    func_020a3818(sp10, &data_ov083_0222c9f8);
    func_020176d0(arg0 + 0x38, sp10, 0x5A, 1, sp8, 1);
    func_02002a58(sp8);
}
