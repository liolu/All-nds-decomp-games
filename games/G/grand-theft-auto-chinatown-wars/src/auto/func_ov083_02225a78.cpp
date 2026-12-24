/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a7770(...);   
s32 func_ov083_02225af0(...);                  
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222d9a8;
extern M2C_UNK data_ov083_0222d9b0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_02225a78(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov083_0222d9b0));
        func_020a7770(&data_021ec67c, func_ov083_02225af0(arg0 + 0x34, 0), sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222d9a8));
        func_020a7770(&data_021ec67c, func_ov083_02225af0(arg0 + 0x34, 1), sp0);
        func_02002a58(sp0);
    }
}
}
