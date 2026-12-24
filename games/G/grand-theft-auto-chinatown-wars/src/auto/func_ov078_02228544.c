/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020abf64();
void func_020abf90();
void func_020b7848();
void func_020ac428();
void func_02016c74();
extern M2C_UNK data_021ec67c;

void func_ov078_02228544(s32 arg0) {
    s32 spC[2];

    func_020abf64(&data_021ec67c, 0);
    func_020abf90(&data_021ec67c, 1);
    func_020b7848(spC, arg0 + 0x50);
    func_020ac428(&data_021ec67c, spC, 1, 0, 0, 1, 1);
    func_02016c74(spC);
}
