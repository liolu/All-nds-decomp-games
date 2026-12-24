/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a2b10(...);                       
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7674(...); 
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020ace18(...);        
M2C_UNK func_020b785c(...);              
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov082_02227cdc;
extern M2C_UNK data_ov082_022281d8;
extern M2C_UNK data_ov082_022281e0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov082_02225600(s32 arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    func_020abcc4(sp1C, &data_021ec67c);
    temp_r5 = (s32) (func_020a2b10(sp1C));
    func_02016c74(sp1C);
    if (temp_r5 != 0) {
        func_020abcc4(sp14, &data_021ec67c);
        func_020b785c(arg0 + 0x860, sp14);
        func_02016c74(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov082_022281e0));
        func_020ace18(&data_021ec67c, spC);
        func_02002a58(spC);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov082_022281d8));
    func_02002008(sp8, 3);
    func_020a3818(sp24, &data_ov082_02227cdc);
    func_020a7674(&data_021ec67c, sp24, sp8, sp0);
    func_02002a58(sp0);
}
}
