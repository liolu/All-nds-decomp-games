/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...);      
M2C_UNK func_020a6cf8(...);           
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a75d0(...);           
M2C_UNK func_020a7770(...);   
M2C_UNK func_020b7f50(...); 
s32 func_020be358(...); 
s32 func_ov062_02221c04(...);               
M2C_UNK func_ov062_022242d8(...);                
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov062_02228c08;
extern M2C_UNK data_ov062_02228de0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_022242ec(s8 *arg0) {
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 temp_r5;

    if ((func_020a74d8(arg0 + 0x20) != 0) && (func_020a6f30(arg0 + 0x20) != 0)) {
        func_02002008(sp24, 1);
        func_02002008(sp28, 0x28);
        func_020b7f50(arg0 + 0x20, func_ov062_02221c04(arg0 + 0x74, M2C_FIELD(arg0, s32 *, 0x70)), 1, 0, 0x21, sp28, sp24);
        temp_r5 = (s32) (func_ov062_02221c04(arg0 + 0x74, M2C_FIELD(arg0, s32 *, 0x70)));
        func_02001970(sp20, 0xA000);
        func_020a1694(arg0 + 0x60, temp_r5, sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov062_02228de0));
        func_020a7770(arg0 + 0x20, arg0 + 0x60, sp18);
        func_02002a58(sp18);
        func_02002008(sp14, 5);
        func_020a6cf8(sp2C, arg0 + 0x20);
        if (func_020be358(&data_021ebfe9, sp2C, sp14, 0) == 0) {
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov062_02228c08));
            func_020a75d0(arg0 + 0x20, spC);
            func_02002a58(spC);
            return;
        }
        func_ov062_022242d8(arg0);
    }
}
}
