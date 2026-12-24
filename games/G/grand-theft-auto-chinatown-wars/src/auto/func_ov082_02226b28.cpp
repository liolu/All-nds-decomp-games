/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_ov082_02226b6c(...); 
extern M2C_UNK data_ov082_02228608;
extern M2C_UNK data_ov082_02228628;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov082_02226b28(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov082_02228628));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov082_02228608));
    func_ov082_02226b6c(arg0 + 0x1C, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
}
