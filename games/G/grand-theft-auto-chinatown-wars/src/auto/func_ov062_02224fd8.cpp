/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001968(...);        
M2C_UNK func_02002008(...);              
M2C_UNK func_02002010(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a2234(...);                  
s32 func_020a2290(...);                  
s32 func_020a22f4(...);                       
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a77b0(...);              
M2C_UNK func_020aab5c(...);               
s32 func_020b7be4(...);                             
s32 _s32_div_f(...);                        
M2C_UNK func_ov062_02225088(...); 
extern M2C_UNK data_ov062_02228d28;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_02224fd8(s32 arg0) {
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_02002008(sp10, _s32_div_f((func_020b7be4(arg0 + 0x1C) - 0x1E) << 7, 0x64));
        func_02001968(sp8, sp10);
        func_ov062_02225088(spC, 0x80, sp8);
        if (func_020a2234(spC, 0x80) != 0) {
            func_02002010(spC, 0x80);
        }
        if (func_020a2290(spC, 0) != 0) {
            func_02002010(spC, 0);
        }
        func_020aab5c(arg0 + 0x24, func_020a22f4(spC), 0);
        if (func_020a22f4(spC) < 0x80) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov062_02228d28));
            func_020a77b0(arg0 + 0x1C, sp0);
            func_02002a58(sp0);
        }
    }
}
}
