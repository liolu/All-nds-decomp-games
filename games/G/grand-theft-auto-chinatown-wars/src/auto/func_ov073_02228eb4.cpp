/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002008(...);              
M2C_UNK func_020a2660(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020a7f1c(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020aa758(...);              
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020ac2f0(...);                    
M2C_UNK func_020ac7d0(...);               
M2C_UNK func_020ac968(...);         
M2C_UNK func_020ad208(...);                    
M2C_UNK func_020b400c(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov073_02228eb4(s32 arg0) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];

    if (func_020a74d8(&data_021ec67c) != 0) {
        func_020b400c(spC, &data_021ec67c);
        func_020ac968(arg0 + 0x1C, spC, 0x100000);
        func_020a2660(spC);
        func_020ac2f0(arg0 + 0x1C, 0x1555);
        func_020ad208(arg0 + 0x1C, 0x14);
    } else {
        func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
    }
    if (func_020aa570(arg0 + 0x24) != 0) {
        func_020aa758(sp14, arg0 + 0x24);
        func_02002008(sp8, 1);
        func_020a7f1c(&data_021ec7a8, sp14, 5, 2, sp8, 0);
        func_020aa800(sp14);
    }
}
}
