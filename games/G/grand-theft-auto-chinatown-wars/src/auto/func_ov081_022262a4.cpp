/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020b61e8(...);   
s32 func_ov081_02224ab0(...);                  
M2C_UNK func_ov081_02225140(...);        
M2C_UNK func_ov081_02225b6c(...);              
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov081_022284d8;
extern M2C_UNK data_ov081_022284e0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov081_022262a4(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov081_02225b6c(func_ov081_02224ab0(arg0 + 0x1F0, 0), 0);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov081_022284e0));
    func_ov081_02225140(func_ov081_02224ab0(arg0 + 0x1F0, 0), sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov081_022284d8));
    func_020b61e8(&data_021ebfe2, 0x14, sp0);
    func_02002a58(sp0);
}
}
