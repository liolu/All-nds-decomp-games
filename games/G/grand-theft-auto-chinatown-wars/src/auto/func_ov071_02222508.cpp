/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a2290(...);                  
M2C_UNK func_020a2990(...);        
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7d30(...);                 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov071_02225ec8;
extern M2C_UNK data_ov071_02226b80;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_02222508(s8 *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    if (*((M2C_UNK *)((s8 *)&data_ov071_02225ec8 + (M2C_FIELD(arg0, s32 *, 0x4C) * 4))) == 0) {
        func_020a6cf8(sp18, &data_021ec67c);
        func_020a6cf8(spC, arg0 + 0x24);
        func_020a2998(sp24, sp18, spC);
        func_020a2990(sp8, sp24);
        if (func_020a2290(sp8, 0x64) != 0) {
            func_020b7d30(arg0 + 0x24, 0x39);
        } else {
            func_020b7d30(arg0 + 0x24, 0x14);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov071_02226b80));
        func_020b61e8(&data_021ebfe2, 0xA, sp0);
        func_02002a58(sp0);
    }
}
}
