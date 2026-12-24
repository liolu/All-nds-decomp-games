/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a6c54(...);                  
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020abcc4(...);              
M2C_UNK func_020ace18(...);              
extern M2C_UNK data_ov074_0222ebc8;
extern M2C_UNK data_ov074_0222ebd0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_0222d65c(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov074_0222ebd0));
        func_020a75c0(arg0 + 0x24, sp10);
        func_02002a58(sp10);
        var_r6 = (s32) (0);
        var_r4 = (s32) (0);
        if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
            func_020abcc4(sp8, arg0 + 0x1C);
            var_r6 = (s32) (1);
            if (func_020a6c54(sp8, arg0 + 0x24) != 0) {
                var_r4 = (s32) (1);
            }
        }
        if (var_r6 != 0) {
            func_02016c74(sp8);
        }
        if (var_r4 != 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222ebc8));
            func_020ace18(arg0 + 0x1C, sp0);
            func_02002a58(sp0);
        }
    }
}
}
