/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                                
s32 func_020a74d8(...);                                
M2C_UNK func_020a7770(...);         
M2C_UNK func_020a7790(...);   
M2C_UNK func_020ac720(...);         
s32 func_ov062_02221014(...);                  
s32 func_ov062_02222ca0(...);                  
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov062_022286ac;
extern M2C_UNK data_ov062_02228f10;
extern M2C_UNK data_ov062_02228f18;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_02222d80(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov062_02228f18));
    func_020a7790(&data_021ec67c, func_ov062_02222ca0(arg0 + 0x20, 3), spC);
    func_02002a58(spC);
    func_ov062_02221014(arg0 + 0x10C, 1);
    if (func_020a74d8() != 0) {
        func_ov062_02221014(arg0 + 0x10C, 1);
        if (func_020a6f30() != 0) {
            func_02002008(sp8, 3);
            func_020a3818(sp20, &data_ov062_022286ac);
            func_020a1694(arg0 + 0x120, sp20, sp8);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov062_02228f10));
            func_020a7770(func_ov062_02221014(arg0 + 0x10C, 1), arg0 + 0x120, sp0);
            func_02002a58(sp0);
            func_020a3818(sp14, &data_ov062_022286ac);
            func_020ac720(func_ov062_02221014(arg0 + 0x10C, 1), sp14, 0x100000);
        }
    }
}
}
