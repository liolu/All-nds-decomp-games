/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);           
s32 func_020a74d8(...);                       
M2C_UNK func_020a7674(...); 
M2C_UNK func_020ac7d0(...);               
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov065_0222578c;
extern M2C_UNK data_ov065_02225b10;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov065_0222239c(s8 *arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_020ac7d0(arg0 + 0x3C, 0x100000, 0);
    }
    if (func_020a74d8(&data_021ec67c) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov065_02225b10));
        func_02002008(sp8, 0x14);
        func_020a3818(spC, (M2C_UNK *)((s8 *)&data_ov065_0222578c + (0xC * M2C_FIELD(arg0, s32 *, 0x30))));
        func_020a7674(&data_021ec67c, spC, sp8, sp0);
        func_02002a58(sp0);
    }
}
}
