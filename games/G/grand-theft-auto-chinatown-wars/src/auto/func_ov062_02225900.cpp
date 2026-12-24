/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a8444(...);                   
M2C_UNK func_020a8454(...);                   
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b8618(...);                    
M2C_UNK func_ov062_02225170(...);                   
M2C_UNK func_ov062_0222531c(...);                   
M2C_UNK func_ov062_0222597c(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov062_02228c80;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_02225900(s32 arg0) {
    s32 sp0[2];

    func_ov062_02225170(arg0 + 0xAC);
    func_ov062_0222531c(arg0 + 0x660);
    func_ov062_0222597c(arg0 + 0x6E8);
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b8618(arg0 + 0x1C, 0);
    }
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov062_02228c80));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
}
