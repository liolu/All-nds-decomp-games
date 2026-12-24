/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020a8444(...);                   
M2C_UNK func_020a8454(...);                   
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b8618(...);              
M2C_UNK func_020bde44(...);         
M2C_UNK func_020bf1c0(...); 
M2C_UNK func_020bf1e4(...);              
M2C_UNK func_020bf1f8(...);              
M2C_UNK func_020bfa7c(...);              
M2C_UNK func_ov066_022243f4(...);                   
M2C_UNK func_ov066_022247a0(...);              
M2C_UNK func_ov066_02225074(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov066_02227748;
extern M2C_UNK data_ov066_02227750;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_02225f78(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r5;

    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020bde44(&data_021ebfe9, 0x19, 0);
    func_ov066_022243f4(arg0);
    func_ov066_022247a0(arg0 + 0x8E8, 0);
    func_020abcc4(sp1C, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp1C));
    func_02016c74(sp1C);
    if (temp_r5 != 0) {
        func_020abcc4(sp14, &data_021ec67c);
        func_020b8618(sp14, 1);
        func_02016c74(sp14);
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov066_02227750));
    func_020b61e8(&data_021ebfe2, 0x1E, spC);
    func_02002a58(spC);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov066_02227748));
    func_ov066_02225074(arg0 + 0x994, 0, sp4);
    func_02002a58(sp4);
}
}
