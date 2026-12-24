/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020ada7c(...);         
M2C_UNK func_020ae7a8(...);        
M2C_UNK func_020b8618(...);              
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov062_02228e20;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_02223eb4(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r5;

    func_020abcc4(sp18, &data_021ec67c);
    var_r4 = (s32) (0);
    var_r5 = (s32) (0);
    if (func_020a74d8(sp18) != 0) {
        func_020abcc4(sp10, &data_021ec67c);
        var_r4 = (s32) (1);
        if (func_020a6f30(sp10) != 0) {
            var_r5 = (s32) (1);
        }
    }
    if (var_r4 != 0) {
        func_02016c74(sp10);
    }
    func_02016c74(sp18);
    if (var_r5 != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        func_020b8618(sp8, 0);
        func_02016c74(sp8);
    }
    func_020ada7c(&data_021ec67c, 0, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov062_02228e20));
    func_020ae7a8(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
}
