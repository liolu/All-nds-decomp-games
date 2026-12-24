/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov081_02228710;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov081_02227194(s32 arg0, s32 arg1) {
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov081_02228710));
    func_020b61e8(&data_021ebfe2, 0x1E * arg1, sp0);
    func_02002a58(sp0);
}
}
