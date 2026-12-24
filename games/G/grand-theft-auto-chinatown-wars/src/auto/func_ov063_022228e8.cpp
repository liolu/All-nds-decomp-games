/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001968(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a74d8(...);                       
s32 func_020a7508(...);                          
M2C_UNK func_020a7f1c(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020aa758(...);              
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020abcc4(...);              
M2C_UNK func_020ace18(...);           
M2C_UNK func_020ad0d0(...);          
M2C_UNK func_020ad208(...);                 
M2C_UNK func_020ad218(...);                 
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov063_022228d8(...);                
M2C_UNK func_ov063_022229dc(...);                
s32 func_ov063_02222b04(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov063_0222f300;
extern M2C_UNK data_ov063_0222f308;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_022228e8(s8 *arg0) {
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r5;

    if (func_ov063_02222b04() != 0) {
        if (func_020aa570(arg0 + 0x24) != 0) {
            func_020aa758(sp24, arg0 + 0x24);
            func_02001968(sp20, arg0 + 0x34);
            func_020a7f1c(&data_021ec7a8, sp24, 5, 3, sp20, 0);
            func_020aa800(sp24);
        }
        func_020abcc4(sp18, arg0 + 0x1C);
        temp_r5 = (s32) (func_020a74d8(sp18));
        func_02016c74(sp18);
        if (temp_r5 != 0) {
            func_020ad0d0(arg0 + 0x1C, 1, 0, 1);
            func_020ad218(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x44));
            func_020ad208(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x40));
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov063_0222f308));
            func_020ace18(arg0 + 0x1C, sp10);
            func_02002a58(sp10);
            return;
        }
        if (func_020a7508(arg0 + 0x1C) != 0) {
            func_ov063_022229dc(arg0);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov063_0222f300));
            func_020b61e8(&data_021ebfe2, 0xA, sp8);
            func_02002a58(sp8);
            return;
        }
        func_ov063_022228d8(arg0);
    }
}
}
