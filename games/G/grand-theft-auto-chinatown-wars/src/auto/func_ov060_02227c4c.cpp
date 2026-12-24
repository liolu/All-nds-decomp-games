/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016cf0(...);              
M2C_UNK func_020a297c(...);                   
M2C_UNK func_020abc28(...);              
extern M2C_UNK data_ov060_02229350;

void func_ov060_02227c4c(s32 arg0) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov060_02229350);
    func_020a297c(sp0);
    func_020abc28(arg0 + 0x1C, sp0);
    func_02016c68(sp0);
}
}
