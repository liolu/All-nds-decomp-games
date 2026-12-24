/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020abf90();
void func_020b7848();
void func_020ac428();
void func_02016c74();
void func_ov095_022235ac(s32 arg0) {
    s32 spC[2];

    func_020abf90(arg0 + 0x3C, 1);
    func_020b7848(spC, arg0 + 0x34);
    func_020ac428(arg0 + 0x3C, spC, 0, 1, 0, 1, 1);
    func_02016c74(spC);
}
