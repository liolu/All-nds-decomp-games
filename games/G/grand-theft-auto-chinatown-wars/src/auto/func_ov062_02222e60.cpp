/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                                
s32 func_020a74d8(...);                                
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020a7790(...);   
M2C_UNK func_020ac968(...);         
M2C_UNK func_020b400c(...);              
s32 func_ov062_02221014(...);                  
s32 func_ov062_02222ca0(...);                  
M2C_UNK func_ov062_02222e50(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov062_02228ef8;
extern M2C_UNK data_ov062_02228f00;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_02222e60(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov062_02228f00));
    func_020a7790(&data_021ec67c, func_ov062_02222ca0(arg0 + 0x20, 3), sp10);
    func_02002a58(sp10);
    func_ov062_02221014(arg0 + 0x10C, 0);
    if ((func_020a74d8() != 0) && (func_ov062_02221014(arg0 + 0x10C, 0), (func_020a6f30() != 0))) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov062_02228ef8));
        func_020a75c0(func_ov062_02221014(arg0 + 0x10C, 0), sp8);
        func_02002a58(sp8);
        func_ov062_02221014(arg0 + 0x10C, 1);
        if (func_020a74d8() != 0) {
            func_ov062_02221014(arg0 + 0x10C, 1);
            if (func_020a6f30() != 0) {
                func_020b400c(sp0, func_ov062_02221014(arg0 + 0x10C, 0));
                func_020ac968(func_ov062_02221014(arg0 + 0x10C, 1), sp0, 0x100000);
                func_020a2660(sp0);
            }
        }
    } else {
        func_ov062_02222e50(arg0);
    }
}
}
