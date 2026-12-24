/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 _s32_div_f(...);                           
M2C_UNK func_02001968(...);              
M2C_UNK func_02001970(...);              
M2C_UNK func_020a1984(...);                   
s32 func_020a22f4(...);                       
M2C_UNK func_020a2a98(...);        
M2C_UNK func_020a4e64(...); 
M2C_UNK func_020a8384(...); 
M2C_UNK func_ov082_0222658c(...); 
extern M2C_UNK data_021ec7a8;

void func_ov082_022265f8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];

    func_020a1984(sp38);
    (*(s32 *) sp44) = func_020a22f4(arg0 + 0x2C);
    func_02001968(sp28, arg0 + 0x2C);
    func_ov082_0222658c(sp2C, sp28, (*(s32 *) sp44));
    func_02001970(sp24, 0x3C000);
    func_020a4e64(sp30, sp2C, sp24);
    func_020a2a98(sp38, sp30);
    (*(s32 *) sp40) = ((s32) (func_020a22f4(sp38)) / (s32) (0xA));
    (*(s32 *) sp3C) = ((s32) (func_020a22f4(sp38)) % (s32) (0xA));
    func_020a8384(&data_021ec7a8, arg1, sp44, sp40, sp3C, 0, 0, 0, 0xD2, arg2, 0, 1, 1);
}
}
