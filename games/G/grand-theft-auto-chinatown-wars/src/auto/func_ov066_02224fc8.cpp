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
M2C_UNK func_ov066_02223d24(...);                      
M2C_UNK func_ov066_0222441c(...);              
M2C_UNK func_ov066_02225074(...); 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov066_022277d8;
extern M2C_UNK data_ov066_022277e0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_02224fc8(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_ov066_0222441c(arg0 + 0x30, 0);
    func_ov066_02223d24();
    func_020abcc4(sp18, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp18));
    func_02016c74(sp18);
    if (temp_r5 != 0) {
        func_020abcc4(sp10, &data_021ec67c);
        func_020b8618(sp10, 0);
        func_02016c74(sp10);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov066_022277e0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov066_022277d8));
    func_ov066_02225074(arg0 + 0x994, M2C_FIELD(arg0, s32 *, 0x800), sp0);
    func_02002a58(sp0);
}
}
