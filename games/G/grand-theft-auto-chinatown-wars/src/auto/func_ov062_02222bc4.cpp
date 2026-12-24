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
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7f50(...); 
s32 func_ov062_02222ca0(...);                  
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov062_02228754;
extern M2C_UNK data_ov062_02228f40;
extern M2C_UNK data_ov062_02228f48;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_02222bc4(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];

    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov062_02228f48));
    func_020a7790(&data_021ec67c, func_ov062_02222ca0(arg0 + 0x20, 3), sp20);
    func_02002a58(sp20);
    if ((func_020a74d8(arg0 + 0x104) != 0) && (func_020a6f30(arg0 + 0x104) != 0)) {
        func_02002008(sp1C, 5);
        func_020a3818(sp34, &data_ov062_02228754);
        func_020a1694(arg0 + 0x120, sp34, sp1C);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov062_02228f40));
        func_020a7770(arg0 + 0x104, arg0 + 0x120, sp14);
        func_02002a58(sp14);
        func_02002008(spC, 1);
        func_02002008(sp10, 0x28);
        func_020a3818(sp28, &data_ov062_02228754);
        func_020b7f50(arg0 + 0x104, sp28, 1, 0, 0x21, sp10, spC);
        func_020b7d30(arg0 + 0x104, 0x32);
    }
}
}
