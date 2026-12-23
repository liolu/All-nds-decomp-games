/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cc4e4();                                /* extern */
M2C_UNK func_020cc514();          /* extern */
s32 func_020cef68();                                /* extern */
M2C_UNK func_020cef7c();                         /* extern */
extern s32 data_021156c0;

void func_020cc604(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_020cef68();
    if (func_020cc4e4() != 0) {
        func_020cc514(data_021156c0 + 0xC4, 0, arg0, 0);
    }
    func_020cef7c(temp_r4);
}
