/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3b24(...);                    
M2C_UNK func_020b1c70(...);         
extern M2C_UNK data_ov067_022269e8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov067_02224f38(s32 arg0) {
    s32 sp0[2];

    func_020a3b24(0, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov067_022269e8));
    func_020b1c70(sp0, 0xF, 1);
    func_02002a58(sp0);
}
}
