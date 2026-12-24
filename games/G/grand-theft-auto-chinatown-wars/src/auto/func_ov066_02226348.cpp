/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a4e24(...);                   
M2C_UNK func_020a6f74(...);                    
M2C_UNK func_020a854c(...); 
s32 func_020ac164(...);                  
M2C_UNK func_020ad684(...);              
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020bd448(...); 
s32 func_ov066_02225e90(...);                  
M2C_UNK func_ov066_02226188(...);        
M2C_UNK func_ov066_02226410(...);        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov066_02227198;
extern M2C_UNK data_ov066_02227b60;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_02226348(s32 arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020a854c(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1);
    func_ov066_02226188(sp1C, func_ov066_02225e90(arg0 + 0x958, 1));
    func_ov066_02226410(arg0 + 0x8E8, sp1C);
    func_020b01b8(sp1C);
    if (func_020ac164(&data_021ec67c, 2) < 0x32) {
        func_020a3818(sp24, &data_ov066_02227198);
        func_020bd448(sp14, &data_021ebfe9, 7, sp24, 0x32, -1, 0);
        func_020ad684(arg0 + 0x980, sp14);
        func_020a4e24(sp14);
        func_020a6f74(arg0 + 0x980, 1);
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov066_02227b60));
    func_020b61e8(&data_021ebfe2, 0x1E, spC);
    func_02002a58(spC);
}
}
