/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
s32 func_020a6f30(...);                       
M2C_UNK func_020a75c0(...);        
M2C_UNK func_020a7628(...); 
M2C_UNK func_ov067_02222ae4(...);        
M2C_UNK func_ov067_02222af0(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov067_02226b38;
extern M2C_UNK data_ov067_02226b40;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov067_02222a48(s32 arg0) {
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_ov067_02222ae4(sp24, arg0 + 0x738);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov067_02226b40));
    func_02002008(sp20, 7);
    func_020a7628(&data_021ec67c, sp24, sp20, sp18);
    func_02002a58(sp18);
    func_02016c68(sp24);
    func_ov067_02222af0(sp10, arg0 + 0x6D4);
    temp_r5 = (s32) (func_020a6f30(sp10));
    func_02016c68(sp10);
    if (temp_r5 != 0) {
        func_ov067_02222af0(sp8, arg0 + 0x6D4);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov067_02226b38));
        func_020a75c0(sp8, sp0);
        func_02002a58(sp0);
        func_02016c68(sp8);
    }
}
}
