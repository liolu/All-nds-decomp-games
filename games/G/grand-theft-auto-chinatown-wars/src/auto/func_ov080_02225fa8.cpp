/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020ace08(...);        
M2C_UNK func_020b8bb8(...);        
M2C_UNK func_ov080_0222403c(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov080_02229118;
extern M2C_UNK data_ov080_022292e0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov080_02225fa8(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov080_022292e0));
    func_020ace08(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_ov080_0222403c(sp18, arg0 + 0x94);
    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if (func_020a74d8(sp18) != 0) {
        func_ov080_0222403c(sp10, arg0 + 0x94);
        var_r6 = (s32) (1);
        if (func_020a6f30(sp10) != 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp10);
    }
    func_02016c74(sp18);
    if (var_r4 != 0) {
        func_ov080_0222403c(sp8, arg0 + 0x94);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov080_02229118));
        func_020b8bb8(sp8, sp0);
        func_02002a58(sp0);
        func_02016c74(sp8);
    }
}
}
