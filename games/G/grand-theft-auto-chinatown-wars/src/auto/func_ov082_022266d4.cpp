/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2eb0(...);         
M2C_UNK func_020b4448(...);              
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov082_02228388;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov082_022266d4(s8 *arg0) {
    s32 sp0[2];

    func_020b4448(&data_021ebfe8, M2C_FIELD(arg0, s32 *, 0x8CC));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov082_02228388));
    func_020a2eb0(sp0, 0xF, 1);
    func_02002a58(sp0);
}
}
