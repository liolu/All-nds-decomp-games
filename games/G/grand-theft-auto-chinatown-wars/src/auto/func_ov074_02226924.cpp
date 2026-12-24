/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
s32 func_020aa5f0(...);       
M2C_UNK func_020ac968(...);         
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
M2C_UNK func_ov074_022256ac(...);        
s32 func_ov074_02226b50(...);                       
s32 func_ov074_0222c14c(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov074_0222ef20;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_02226924(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    func_ov074_022256ac(sp1C, func_ov074_0222c14c());
    func_020b400c(sp14, sp1C);
    func_020ac968(arg0 + 0x1C, sp14, 0x10D00000);
    func_020a2660(sp14);
    func_02016c74(sp1C);
    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if (func_ov074_02226b50(arg0) != 0) {
        func_020a6b2c(sp8, arg0 + 0x1C);
        var_r6 = (s32) (1);
        func_02001970(sp10, 0x1000);
        if (func_020aa5f0(arg0 + 0x28, sp8, sp10) == 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_020a6bcc(sp8);
    }
    if (var_r4 != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222ef20));
        func_020b61e8(&data_021ebfe2, func_020b7774(0x28, 0x46), sp0);
        func_02002a58(sp0);
    }
}
}
