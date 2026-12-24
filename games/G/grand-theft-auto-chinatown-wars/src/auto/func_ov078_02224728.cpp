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
M2C_UNK func_ov078_02224698(...);                   
s32 func_ov078_0222483c(...);                          
extern M2C_UNK data_ov078_02231898;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_02224728(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov078_0222483c() != 0) {
        func_020abcc4(sp8, arg0 + 0x1C);
        temp_r5 = (s32) (func_020a74d8(sp8));
        func_02016c74(sp8);
        if (temp_r5 != 0) {
            func_020ad0d0(arg0 + 0x1C, 1, 0, 1);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_02231898));
            func_020ace18(arg0 + 0x1C, sp0);
            func_02002a58(sp0);
            return;
        }
        func_ov078_02224698(arg0);
    }
}
}
