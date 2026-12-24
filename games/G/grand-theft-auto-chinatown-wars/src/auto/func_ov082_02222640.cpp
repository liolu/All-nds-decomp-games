/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a2a3c(...);         
M2C_UNK func_020a3818(...);        
s32 func_020a74d8(...);                             
M2C_UNK func_020abc14(...);              
M2C_UNK func_020ac720(...);         
M2C_UNK func_ov082_0222213c(...); 
extern M2C_UNK data_ov082_02227c7c;
extern M2C_UNK data_ov082_02227ce8;

void func_ov082_02222640(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    if (func_020a74d8(arg0 + 0x84) != 0) {
        func_020a3818(sp28, &data_ov082_02227c7c);
        func_020ac720(arg0 + 0x84, sp28, 0xD00000);
        func_020abc14(sp14, arg0 + 0x84);
        func_020a2a3c(spC, 0, 0);
        func_020a3818(sp1C, &data_ov082_02227ce8);
        func_ov082_0222213c(arg0 + 0x34, sp14, sp1C, 0xB4, 0, spC, 1);
        func_02002a58(spC);
        func_02016c68(sp14);
    }
}
}
