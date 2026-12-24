/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01ff84f8(...); 
M2C_UNK func_02001c48(...);                   
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020a7b38(...);              
extern M2C_UNK data_ov074_0222de60;

void func_ov074_02227e78(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_020a3818(sp20, &data_ov074_0222de60);
    func_020a6cf8(sp2C, arg1 + 0x24);
    func_020a2998(sp44, sp2C, sp20);
    func_020a3818(sp8, &data_ov074_0222de60);
    func_020a6cf8(sp14, arg1 + 0x1C);
    func_020a2998(sp38, sp14, sp8);
    if (arg2 != 0) {
        func_02001c48(sp44);
        func_02001c48(sp38);
    }
    func_01ff84f8(sp0, sp44, sp38);
    func_020a7b38(arg0, sp0);
}
}
