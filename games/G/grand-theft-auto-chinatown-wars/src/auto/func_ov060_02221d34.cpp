/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6e68(...);   
M2C_UNK func_020a75c0(...);              
s32 func_020abebc(...);                             
M2C_UNK func_020ac720(...);         
M2C_UNK func_020af454(...);                         
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
M2C_UNK func_ov060_02221e00(...);                   
s32 func_ov060_022226a0(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov060_022291b0;
extern M2C_UNK data_ov060_022291b8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov060_02221d34(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov060_022226a0() != 0) {
        func_020af454(arg0);
        if (func_020abebc(arg0 + 0x1C) != 0) {
            func_02002008(sp10, 0);
            func_02002008(sp14, func_020b7774(-4, 4));
            func_02002008(sp18, func_020b7774(-4, 4));
            func_02001c34(sp1C, sp18, sp14, sp10);
            func_020a6e68(sp28, arg0 + 0x1C, sp1C);
            func_020ac720(arg0 + 0x1C, sp28, 0x60100000);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov060_022291b8));
            func_020b61e8(&data_021ebfe2, func_020b7774(0x14, 0x1E), sp8);
            func_02002a58(sp8);
        } else {
            func_ov060_02221e00(arg0);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov060_022291b0));
        func_020a75c0(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
}
