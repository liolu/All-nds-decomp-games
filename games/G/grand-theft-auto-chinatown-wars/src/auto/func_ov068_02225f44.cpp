/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
s32 func_02016c9c(...);            
s32 func_020a22f4(...);                       
M2C_UNK func_020a2990(...);        
M2C_UNK func_020a2998(...);   
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a8034(...);        
M2C_UNK func_020a859c(...);              
M2C_UNK func_020aab5c(...);            
M2C_UNK func_020b61e8(...);   
s32 _s32_div_f(...);                        
M2C_UNK func_ov068_02225f34(...);                
M2C_UNK func_ov068_02226030(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov068_0222be78;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov068_02225f44(s8 *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r1;
    s32 var_r4;

    func_020a6cf8(sp30, &data_021ec67c);
    func_020a2998(sp3C, sp30, arg0 + 0x1C);
    func_020a2990(sp14, sp3C);
    var_r4 = (s32) (0x64 - _s32_div_f(0x64 * func_020a22f4(sp14), M2C_FIELD(arg0, s32 *, 0x2C)));
    if (var_r4 <= 0) {
        var_r4 = (s32) (0);
    } else if (var_r4 >= 0x64) {
        var_r4 = (s32) (0x64);
    }
    func_020aab5c(arg0 + 0x28, var_r4, 0);
    if (var_r4 > 0) {
        func_02002008(sp8, 0);
        func_02002008(spC, 0);
        func_02002008(sp10, 0);
        func_02001c34(sp18, sp10, spC, sp8);
        func_020a8034(sp24, &data_021ec7a8);
        if (func_02016c9c(sp24, sp18) != 0) {
            func_ov068_02226030(arg0 + 0x30);
        } else {
            func_ov068_02225f34(arg0 + 0x30);
        }
    }
    var_r1 = (s32) (_s32_div_f(var_r4, 0xA));
    if ((var_r4 > 0) && (var_r1 == 0)) {
        var_r1 = (s32) (1);
    }
    func_020a859c(&data_021ec7a8, var_r1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov068_0222be78));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
}
