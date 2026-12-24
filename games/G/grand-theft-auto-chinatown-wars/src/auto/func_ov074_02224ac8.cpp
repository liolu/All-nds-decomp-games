/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7770(...);         
s32 func_020b780c(...);                             
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_ov074_0222de48;
extern M2C_UNK data_ov074_0222ebf8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_02224ac8(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_02002008(sp18, 1);
    func_02002008(sp1C, 0x28);
    func_020a3818(sp2C, &data_ov074_0222de48);
    func_020b7f50(arg0 + 0x24, sp2C, 0, 0, 0x21, sp1C, sp18);
    func_020b7d30(arg0 + 0x24, func_020b780c(0x3C));
    func_02002008(sp14, 0x14);
    func_020a3818(sp20, &data_ov074_0222de48);
    func_020a1694(arg0 + 0x38, sp20, sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov074_0222ebf8));
    func_020a7770(arg0 + 0x24, arg0 + 0x38, spC);
    func_02002a58(spC);
}
}
