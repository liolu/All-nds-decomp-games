/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02001ff8(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a1590(...);            
M2C_UNK func_020a6cf8(...);        
s32 func_020a74d8(...);                             
M2C_UNK func_020a7600(...); 
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov083_02223a88(...); 
M2C_UNK func_ov083_022275d8(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222dc20;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_02227610(s32 arg0, s32 arg1) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r4;

    func_020af454();
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        var_r4 = (s32) (1);
        if (arg1 == 0) {
            func_02001ff8(sp20, arg0 + 0x28);
            func_020a6cf8(sp14, &data_021ec67c);
            func_ov083_02223a88(spC, sp14, sp20);
            func_02001970(sp10, 0x4B000);
            if (func_020a1590(spC, sp10) == 0) {
                var_r4 = (s32) (0);
            }
        }
        if (var_r4 != 0) {
            func_ov083_022275d8(arg0);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222dc20));
        func_02001970(sp8, 0x4B000);
        func_020a7600(&data_021ec67c, arg0 + 0x1C, sp8, sp0);
        func_02002a58(sp0);
    }
}
}
