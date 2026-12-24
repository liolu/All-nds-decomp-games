/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                       
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020a7628(...); 
M2C_UNK func_020a77b0(...);              
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov069_02227aa8;
extern M2C_UNK data_ov069_02227ab0;
extern M2C_UNK data_ov069_02227ab8;
extern M2C_UNK data_ov069_02227ac0;
extern M2C_UNK data_ov069_02227ac8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov069_02222978(s32 arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020abcc4(sp38, &data_021ec67c);
        temp_r5 = (s32) (func_020a74d8(sp38));
        func_02016c74(sp38);
        if (temp_r5 != 0) {
            func_020abcc4(sp30, &data_021ec67c);
            func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov069_02227ac8));
            func_02002008(sp2C, 5);
            func_020a7628(sp30, arg0 + 0x1C, sp2C, sp24);
            func_02002a58(sp24);
            func_02016c74(sp30);
        } else {
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov069_02227ac0));
            func_02002008(sp20, 5);
            func_020a7628(&data_021ec67c, arg0 + 0x1C, sp20, sp18);
            func_02002a58(sp18);
        }
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov069_02227ab8));
        func_020a77b0(arg0 + 0x1C, sp10);
        func_02002a58(sp10);
        if (func_020a6f30(arg0 + 0x1C) != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov069_02227ab0));
            func_020a75c0(arg0 + 0x1C, sp8);
            func_02002a58(sp8);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov069_02227aa8));
        func_020b61e8(&data_021ebfe2, 0x12C, sp0);
        func_02002a58(sp0);
    }
}
}
