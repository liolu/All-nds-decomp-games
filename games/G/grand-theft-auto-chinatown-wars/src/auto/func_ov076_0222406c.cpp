/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2eb0(...);         
M2C_UNK func_020ada7c(...);         
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov076_02226ed0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov076_0222406c(s32 arg0) {
    s32 sp0[2];

    func_020ada7c(&data_021ec67c, 0, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov076_02226ed0));
    func_020a2eb0(sp0, 0xF, 1);
    func_02002a58(sp0);
}
}
