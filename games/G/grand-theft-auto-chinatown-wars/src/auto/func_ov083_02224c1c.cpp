/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);           
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a7674(...); 
M2C_UNK func_020ac720(...);      
M2C_UNK func_020ad598(...);                    
extern M2C_UNK data_ov083_0222cdcc;
extern M2C_UNK data_ov083_0222d9f0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_02224c1c(s8 *arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020ad598(arg0 + 0x1C, 2);
        func_020a3818(sp18, (M2C_UNK *)((s8 *)&data_ov083_0222cdcc + (0xC * M2C_FIELD(arg0, s32 *, 0x12E8))));
        func_020ac720(arg0 + 0x1C, sp18, 0x20100000);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222d9f0));
        func_020a3818(spC, (M2C_UNK *)((s8 *)&data_ov083_0222cdcc + (0xC * M2C_FIELD(arg0, s32 *, 0x12E8))));
        func_02001970(sp8, 0x2800);
        func_020a7674(arg0 + 0x1C, spC, sp8, sp0);
        func_02002a58(sp0);
    }
}
}
