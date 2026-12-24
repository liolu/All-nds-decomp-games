/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a77b0(...);           
M2C_UNK func_020ace08(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov064_022261f8;
extern M2C_UNK data_ov064_02226200;
extern M2C_UNK data_ov064_02226208;
extern M2C_UNK data_ov064_02226210;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov064_02225880(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x4C) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x25) == 0) {
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov064_02226210));
            func_020ace08(&data_021ec67c, sp18);
            func_02002a58(sp18);
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov064_02226208));
            func_020a77b0(arg0 + 0x4C, sp10);
            func_02002a58(sp10);
        }
        if (func_020a6f30(arg0 + 0x4C) != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov064_02226200));
            func_020a75c0(arg0 + 0x4C, sp8);
            func_02002a58(sp8);
        }
    }
    if ((func_020a74d8(arg0 + 0x44) != 0) && (func_020a6f30(arg0 + 0x44) != 0)) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov064_022261f8));
        func_020a75c0(arg0 + 0x44, sp0);
        func_02002a58(sp0);
    }
}
}
