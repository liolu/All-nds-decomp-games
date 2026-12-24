/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a8108(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020aa758(...);              
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);              
M2C_UNK func_020bf734(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov061_0222339c;
extern M2C_UNK data_ov061_022233b4;

void func_ov061_02221e9c(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];

    if (func_020aa570(arg0 + 0x23C) == 0) {
        func_020a3818(sp2C, &data_ov061_0222339c);
        func_020bf734(sp20, &data_021ebfe9, sp2C);
        func_020aa8d0(arg0 + 0x23C, sp20);
        func_020aa800(sp20);
        func_020aa758(sp8, arg0 + 0x23C);
        func_020a3818(sp14, &data_ov061_022233b4);
        func_020a8108(&data_021ec7a8, sp14, 0, 0x4CC, 7, sp8);
        func_020aa800(sp8);
    }
}
}
