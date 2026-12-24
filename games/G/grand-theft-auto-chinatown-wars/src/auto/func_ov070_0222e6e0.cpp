/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020a76a8(...);              
M2C_UNK func_020a77b0(...);              
M2C_UNK func_020b8ba8(...);              
s32 func_ov070_02229624(...);                          
extern M2C_UNK data_ov070_0222f4d0;
extern M2C_UNK data_ov070_0222f4d8;
extern M2C_UNK data_ov070_0222f4e0;
extern M2C_UNK data_ov070_0222f4e8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov070_0222e6e0(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov070_02229624() != 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov070_0222f4e8));
        func_020a77b0(arg0 + 0x20, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov070_0222f4e0));
        func_020a76a8(arg0 + 0x20, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov070_0222f4d8));
        func_020a75c0(arg0 + 0x20, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f4d0));
        func_020b8ba8(arg0 + 0x20, sp0);
        func_02002a58(sp0);
    }
}
}
