/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a1590(...);            
M2C_UNK func_020a2990(...);        
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a6cf8(...);        
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7d30(...);                 
s32 func_ov066_02224320(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov066_022278e8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_02224154(s8 *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    if (func_ov066_02224320() != 0) {
        func_020a6cf8(sp24, &data_021ec67c);
        func_020a6cf8(sp18, arg0 + 0x1C);
        func_020a2998(sp30, sp24, sp18);
        func_020a2990(sp14, sp30);
        var_r6 = (s32) (0);
        var_r4 = (s32) (1);
        func_02001970(sp10, 0x64000);
        if (func_020a1590(sp14, sp10) == 0) {
            func_020abcc4(sp8, &data_021ec67c);
            var_r6 = (s32) (1);
            if (func_020a74d8(sp8) != 0) {
                var_r4 = (s32) (0);
            }
        }
        if (var_r6 != 0) {
            func_02016c74(sp8);
        }
        if (var_r4 != 0) {
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (4);
        } else if (M2C_FIELD(arg0, u8 *, 0x3C) == 0) {
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (0x19);
        }
        func_020b7d30(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x38));
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov066_022278e8));
        func_020b61e8(&data_021ebfe2, 5, sp0);
        func_02002a58(sp0);
    }
}
}
