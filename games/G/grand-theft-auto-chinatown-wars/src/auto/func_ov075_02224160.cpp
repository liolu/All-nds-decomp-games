/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
s32 func_020aa570(...);                             
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);              
M2C_UNK func_020bf734(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov075_02225c84;

void func_ov075_02224160(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    if (func_020aa570(arg0 + 0x4C) == 0) {
        func_020a3818(spC, &data_ov075_02225c84);
        func_020bf734(sp0, &data_021ebfe9, spC);
        func_020aa8d0(arg0 + 0x4C, sp0);
        func_020aa800(sp0);
    }
}
}
