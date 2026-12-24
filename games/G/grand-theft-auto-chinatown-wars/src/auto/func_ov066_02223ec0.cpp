/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7d30(...);                    
s32 func_ov066_02224320(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov066_02227930;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_02223ec0(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    if (func_ov066_02224320() != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        temp_r4 = (s32) (func_020a74d8(sp8));
        func_02016c74(sp8);
        if (temp_r4 != 0) {
            func_020b7d30(arg0 + 0x1C, 0x20);
        } else {
            func_020b7d30(arg0 + 0x1C, 0xF);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov066_02227930));
        func_020b61e8(&data_021ebfe2, 5, sp0);
        func_02002a58(sp0);
    }
}
}
