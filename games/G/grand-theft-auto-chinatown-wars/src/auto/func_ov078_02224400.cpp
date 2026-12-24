/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020ace38(...);              
M2C_UNK func_020ace88(...);                    
M2C_UNK func_ov078_02223ec8(...);                   
s32 func_ov078_0222483c(...);                          
extern M2C_UNK data_ov078_02231878;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_02224400(s32 arg0) {
    s32 sp0[2];

    if (func_ov078_0222483c() != 0) {
        func_020ace88(arg0 + 0x1C, 8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_02231878));
        func_020ace38(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
        func_ov078_02223ec8(arg0);
    }
}
}
