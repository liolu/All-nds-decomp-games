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
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov064_022261b8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov064_0222307c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    func_020abcc4(sp8, &data_021ec67c);
    temp_r4 = (s32) (func_020a74d8(sp8));
    func_02016c74(sp8);
    if (temp_r4 != 0) {
        func_020ad0d0(&data_021ec67c, 0, 0, 0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov064_022261b8));
        func_020ace18(&data_021ec67c, sp0);
        func_02002a58(sp0);
    }
}
}
