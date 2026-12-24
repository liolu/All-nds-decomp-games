/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a74f0(...);                             
M2C_UNK func_020a75f0(...);              
M2C_UNK func_020a7698(...);              
M2C_UNK func_020af480(...);          
M2C_UNK func_020b7d30(...);                    
s32 func_ov070_022289ac(...);                          
s32 func_ov070_022289c8(...);                       
M2C_UNK func_ov070_022289e4(...);                   
extern M2C_UNK data_ov070_0222f768;
extern M2C_UNK data_ov070_0222f770;
extern M2C_UNK data_ov070_0222f778;

void func_ov070_022281b0(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov070_022289ac() == 0) {
        func_ov070_022289e4(arg0);
        return;
    }
    if (func_ov070_022289c8(arg0) == 0) {
        func_ov070_022289e4(arg0);
        return;
    }
    func_020b7d30(arg0 + 0x7C, 0x78);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov070_0222f778));
    func_020a7698(arg0 + 0x7C, sp8);
    func_02002a58(sp8);
    if (func_020a74f0(arg0 + 0x7C) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f770));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f768));
    func_020a75f0(arg0 + 0x7C, sp0);
    func_02002a58(sp0);
}
}
