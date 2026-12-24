/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
s32 func_020a15a0(...);            
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_ov083_02223a88(...); 
s32 func_ov083_02227098(...);                          
s32 func_ov083_022270a0(...);                  
s32 func_ov083_022270a8(...);                          
M2C_UNK func_ov083_022270b0(...);        

s32 func_ov083_02227014(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r4;
    s32 var_r5;

    var_r5 = (s32) (0);
    temp_r4 = (s32) (arg0 + 0x1C);
loop_1:
    func_ov083_022270a0(temp_r4, var_r5);
    if (func_ov083_02227098() != 0) {
        return (s32) (1);
    }
    func_ov083_022270a0(temp_r4, var_r5);
    if (func_ov083_022270a8() != 0) {
        func_ov083_022270b0(sp14, func_ov083_022270a0(temp_r4, var_r5));
        func_020a6cf8(sp8, arg0 + 0x230);
        func_ov083_02223a88(sp4, sp14, sp8);
        func_02001970(sp0, 0xA000);
        if (func_020a15a0(sp4, sp0) != 0) {
            return (s32) (1);
        }
    }
    var_r5 += 1;
    if (var_r5 >= 7) {
        return (s32) (0);
    }
    goto loop_1;
}
}
