/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020a7600(...); 
M2C_UNK func_020ac968(...);      
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov079_022225f8(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov079_022248e0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov079_0222257c(s8 *arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (M2C_FIELD(arg0, u8 *, 0x25) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x25) = (u8) (1U);
        func_020b400c(spC, &data_021ec67c);
        func_020ac968(arg0 + 0x1C, spC, 0x10100000);
        func_020a2660(spC);
        func_ov079_022225f8(arg0);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov079_022248e0));
    func_02002008(sp8, 0x50);
    func_020a7600(&data_021ec67c, arg0 + 0x1C, sp8, sp0);
    func_02002a58(sp0);
}
}
