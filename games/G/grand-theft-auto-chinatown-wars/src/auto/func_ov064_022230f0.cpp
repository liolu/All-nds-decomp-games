/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);           
s32 func_020a74d8(...);                             
M2C_UNK func_020a7674(...); 
M2C_UNK func_020b4054(...);           
M2C_UNK func_020b4124(...);           
M2C_UNK func_020b7d30(...);                 
M2C_UNK func_020b7f50(...); 
M2C_UNK func_ov064_022231a4(...); 
extern M2C_UNK data_ov064_02225d18;
extern M2C_UNK data_ov064_02226308;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov064_022230f0(s8 *arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    if (func_020a74d8(arg0 + 0x28) != 0) {
        func_02002008(sp18, 1);
        func_02002008(sp1C, 0x28);
        func_020a3818(sp44, (M2C_UNK *)((s8 *)&data_ov064_02225d18 + (0xC * M2C_FIELD(arg0, s32 *, 0x1C))));
        func_020b7f50(arg0 + 0x28, sp44, 0, 0, 0, sp1C, sp18);
        func_020b4054(sp2C, arg0 + 0x28);
        func_ov064_022231a4(sp38, sp2C, 0x14);
        func_020b4124(arg0 + 0x28, sp38);
        func_020b7d30(arg0 + 0x28, 0x78);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov064_02226308));
        func_02002008(sp14, 3);
        func_020a3818(sp20, (M2C_UNK *)((s8 *)&data_ov064_02225d18 + (0xC * M2C_FIELD(arg0, s32 *, 0x1C))));
        func_020a7674(arg0 + 0x28, sp20, sp14, spC);
        func_02002a58(spC);
    }
}
}
