/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020a75c0(...);        
M2C_UNK func_020a7770(...);   
M2C_UNK func_ov067_02222af0(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov067_02226ae0;
extern M2C_UNK data_ov067_02226ae8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov067_0222304c(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_ov067_02222af0(sp18, arg0 + 0x6D4);
    temp_r5 = (s32) (func_020a74d8(sp18));
    func_02016c68(sp18);
    if (temp_r5 != 0) {
        func_ov067_02222af0(sp10, arg0 + 0x6D4);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov067_02226ae8));
        func_020a75c0(sp10, sp8);
        func_02002a58(sp8);
        func_02016c68(sp10);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov067_02226ae0));
    func_020a7770(&data_021ec67c, arg0 + 0x694, sp0);
    func_02002a58(sp0);
}
}
