/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020a8444(...);                   
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020b8618(...);              
M2C_UNK func_ov077_022237e0(...);                   
M2C_UNK func_ov077_0222537c(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov077_02226eb8;
extern M2C_UNK data_ov077_02226ec0;
extern M2C_UNK data_ov077_02226ec8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov077_022252dc(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020a8444(&data_021ec7a8);
    func_ov077_022237e0(arg0);
    func_020abcc4(sp20, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp20));
    func_02016c74(sp20);
    if (temp_r5 != 0) {
        func_020abcc4(sp18, &data_021ec67c);
        func_020b8618(sp18, 0);
        func_02016c74(sp18);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov077_02226ec8));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov077_02226ec0));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov077_02226eb8));
    func_ov077_0222537c(arg0 + 0x14C, sp10, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
