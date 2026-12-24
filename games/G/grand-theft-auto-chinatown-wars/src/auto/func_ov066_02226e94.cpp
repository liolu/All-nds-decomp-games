/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020a76a8(...);        
M2C_UNK func_020abcc4(...);              
s32 func_ov066_02223c50(...);                          
extern M2C_UNK data_ov066_02227968;
extern M2C_UNK data_ov066_02227970;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_02226e94(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov066_02223c50() != 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov066_02227970));
        func_020a75c0(arg0 + 0x1C, sp18);
        func_02002a58(sp18);
        func_020abcc4(sp10, arg0 + 0x1C);
        temp_r5 = (s32) (func_020a74d8(sp10));
        func_02016c74(sp10);
        if (temp_r5 != 0) {
            func_020abcc4(sp8, arg0 + 0x1C);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov066_02227968));
            func_020a76a8(sp8, sp0);
            func_02002a58(sp0);
            func_02016c74(sp8);
        }
    }
}
}
