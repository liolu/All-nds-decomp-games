/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020b61e8(...);   
s32 func_ov070_02224c38(...);                       
M2C_UNK func_ov070_02225744(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov070_0222f668;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov070_02225700(s32 arg0) {
    s32 sp0[2];

    if (func_ov070_02224c38(arg0 + 0x1C) == 0) {
        func_ov070_02225744(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f668));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}
}
