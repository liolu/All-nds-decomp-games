/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a8364(...); 
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020ada7c(...);         
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b8618(...);              
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov062_02228b10;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_02223f50(s32 arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r4;
    s32 var_r5;

    func_020abcc4(sp28, &data_021ec67c);
    var_r4 = (s32) (0);
    var_r5 = (s32) (0);
    if (func_020a74d8(sp28) != 0) {
        func_020abcc4(sp20, &data_021ec67c);
        var_r4 = (s32) (1);
        if (func_020a6f30(sp20) != 0) {
            var_r5 = (s32) (1);
        }
    }
    if (var_r4 != 0) {
        func_02016c74(sp20);
    }
    func_02016c74(sp28);
    if (var_r5 != 0) {
        func_020abcc4(sp18, &data_021ec67c);
        func_020b8618(sp18, 0);
        func_02016c74(sp18);
    }
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C0, 0, 0x3C, 0, 0, 1, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov062_02228b10));
    func_020b61e8(&data_021ebfe2, 0x3C, sp10);
    func_02002a58(sp10);
}
}
