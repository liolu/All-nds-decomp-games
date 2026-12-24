/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);              
M2C_UNK func_020ace18(...);              
M2C_UNK func_020ad0d0(...);          
M2C_UNK func_020ad194(...);                         
s32 func_ov066_02223c50(...);                          
extern M2C_UNK data_ov066_02227a40;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_02223340(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if (func_ov066_02223c50() != 0) {
        func_020abcc4(sp8, arg0 + 0x1C);
        var_r6 = (s32) (1);
        if (func_020a74d8(sp8) != 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp8);
    }
    if (var_r4 != 0) {
        func_020ad194(arg0 + 0x1C);
        func_020ad0d0(arg0 + 0x1C, 1, 0, 0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov066_02227a40));
        func_020ace18(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
}
