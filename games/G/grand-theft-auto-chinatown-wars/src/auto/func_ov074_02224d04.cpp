/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7770(...);   
M2C_UNK func_020adaa8(...);         
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222de00;
extern M2C_UNK data_ov074_0222eba0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_02224d04(s32 arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    func_020adaa8(&data_021ec67c, 0, 0);
    func_02002008(sp8, 0x37);
    func_020a3818(spC, &data_ov074_0222de00);
    func_020a1694(arg0 + 0x3C, spC, sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222eba0));
    func_020a7770(&data_021ec67c, arg0 + 0x3C, sp0);
    func_02002a58(sp0);
}
}
