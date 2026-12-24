/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7770(...);   
M2C_UNK func_020a8364(...); 
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_020b61e8(...);   
s32 func_ov066_02225e90(...);                  
M2C_UNK func_ov066_02226188(...);        
M2C_UNK func_ov066_022261d0(...);        
M2C_UNK func_ov066_0222629c(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov066_02227180;
extern M2C_UNK data_ov066_02227728;
extern M2C_UNK data_ov066_02227730;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_022260c4(s32 arg0) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    func_ov066_02226188(sp24, func_ov066_02225e90(arg0 + 0x958, 0));
    func_ov066_022261d0(arg0 + 0x804, sp24);
    func_020b01b8(sp24);
    func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 1, 1, 1, 1);
    func_ov066_0222629c(arg0);
    func_02002008(sp20, 5);
    func_020a3818(sp2C, &data_ov066_02227180);
    func_020a1694(arg0 + 0x1C, sp2C, sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov066_02227730));
    func_020a7770(&data_021ec67c, arg0 + 0x1C, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov066_02227728));
    func_020b61e8(&data_021ebfe2, 0x384, sp10);
    func_02002a58(sp10);
}
}
