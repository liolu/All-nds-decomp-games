/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...); 
s32 func_020a1988(...);                             
M2C_UNK func_020a22a0(...);          
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a7770(...); 
M2C_UNK func_020abf90(...);              
M2C_UNK func_020ac720(...);   
M2C_UNK func_020ad194(...);                   
M2C_UNK func_020af750(...); 
s32 func_ov077_02221d44(...);                 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov077_02226b44;
extern M2C_UNK data_ov077_02226b5c;
extern M2C_UNK data_ov077_02227158;
extern M2C_UNK data_ov077_02227160;
extern M2C_UNK data_ov077_022276c0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov077_02222774(s8 *arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];

    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x4C0, 7, 1, 0, 1);
    if (func_ov077_02221d44(&data_ov077_022276c0) == 0) {
        func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    }
    if ((func_020a74d8(arg0 + 0x34) != 0) && (func_020a6f30(arg0 + 0x34) != 0)) {
        func_020ad194(arg0 + 0x34);
        func_020abf90(arg0 + 0x34, 1);
        func_020a3818(sp48, &data_ov077_02226b44);
        func_020ac720(arg0 + 0x34, sp48, 0x100000);
        func_020a3818(sp3C, &data_ov077_02226b44);
        func_02001970(sp20, 0x1000);
        func_020a1694(arg0 + 0x50, sp3C, sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov077_02227160));
        func_020a7770(arg0 + 0x34, arg0 + 0x50, sp18);
        func_02002a58(sp18);
    }
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020ad194(&data_021ec67c);
        func_020abf90(&data_021ec67c, 1);
        func_020a3818(sp30, &data_ov077_02226b5c);
        func_020ac720(&data_021ec67c, sp30, 0x100000);
        func_020a3818(sp24, &data_ov077_02226b5c);
        func_02001970(sp14, 0x1000);
        func_020a1694(arg0 + 0x48, sp24, sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov077_02227158));
        func_020a7770(&data_021ec67c, arg0 + 0x48, spC);
        func_02002a58(spC);
    }
}
}
