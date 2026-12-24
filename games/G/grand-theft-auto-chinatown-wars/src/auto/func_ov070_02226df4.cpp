/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020abd84(...);               
M2C_UNK func_020abf34(...);                    
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov070_0222f520;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov070_02226df4(s32 arg0) {
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x120) != 0) && (func_020a6f30(arg0 + 0x120) != 0)) {
        func_020abf34(arg0 + 0x120, 0xFF);
        func_020abd84(arg0 + 0x120, arg0 + 0x114, 1);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f520));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
    }
}
}
