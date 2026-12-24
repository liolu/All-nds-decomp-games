/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001ff8(...);        
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020a7b38(...);              
M2C_UNK func_020c1cbc(...);        

void func_ov060_02223028(s32 arg0, s32 arg1, M2C_UNK *arg2) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_02001ff8(sp14, arg2);
    func_020a6cf8(sp8, arg1);
    func_020a2998(sp20, sp14, sp8);
    func_02001ff8(sp2C, sp20);
    func_020c1cbc(sp0, sp2C);
    func_020a7b38(arg0, sp0);
}
}
