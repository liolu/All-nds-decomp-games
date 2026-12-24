/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6e68(...);   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a7674(...); 
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_ov062_02228d78;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_022261c8(s32 arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    if ((func_020a74d8(arg0 + 0x20) != 0) && (func_020a6f30(arg0 + 0x20) != 0)) {
        func_02001970(sp28, 0xA000);
        func_02001970(sp24, 0x14000);
        func_02001970(sp20, 0xF000);
        func_02001c34(sp2C, sp28, sp24, sp20);
        func_020a6e68(sp38, arg0 + 0x4C, sp2C);
        func_02002008(sp18, 1);
        func_02002008(sp1C, 0x28);
        func_020b7f50(arg0 + 0x20, sp38, 0, 0, 0x21, sp1C, sp18);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov062_02228d78));
        func_02001970(sp14, 0x5000);
        func_020a7674(arg0 + 0x20, sp38, sp14, spC);
        func_02002a58(spC);
    }
}
}
