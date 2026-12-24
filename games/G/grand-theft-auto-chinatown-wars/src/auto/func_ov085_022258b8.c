/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b7848();
void func_020ac428();
void func_02016c74();
void func_ov085_022258b8(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];

    func_020b7848(sp14, arg0 + 0x40);
    func_020ac428(arg0 + 0x68, sp14, 1, 0, 0, 1, 1);
    func_02016c74(sp14);
    func_020b7848(spC, arg0 + 0x40);
    func_020ac428(arg0 + 0x60, spC, 0, 0, 0, 1, 1);
    func_02016c74(spC);
}
