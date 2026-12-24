/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020b4054(...);              
M2C_UNK func_020b4124(...);              
M2C_UNK func_020b61e8(...);   
s32 func_020b780c(...);                             
M2C_UNK func_ov076_02222c24(...); 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov076_02227018;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov076_02222bb8(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov076_02227018));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
    if ((func_020a74d8(arg0 + 0x54) != 0) && (func_020a6f30(arg0 + 0x54) != 0)) {
        func_020b4054(sp8, arg0 + 0x54);
        func_ov076_02222c24(sp14, sp8, func_020b780c(0x96));
        func_020b4124(arg0 + 0x54, sp14);
    }
}
}
