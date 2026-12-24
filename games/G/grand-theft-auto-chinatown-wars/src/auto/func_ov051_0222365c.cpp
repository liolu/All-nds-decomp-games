/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020b7848(...);
void func_020ac428(...);
void func_02016c74(...);
void func_ov051_0222365c(s32 arg0) {
    s32 spC[2];

    func_020b7848(spC, arg0 + 0x44);
    func_020ac428(arg0 + 0x34, spC, 0, 1, 0, 1, 1);
    func_02016c74(spC);
}
}
