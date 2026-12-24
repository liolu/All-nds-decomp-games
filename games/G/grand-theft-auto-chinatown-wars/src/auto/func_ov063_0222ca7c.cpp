/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a7600(...); 
s32 func_ov063_022249c8(...);                       
M2C_UNK func_ov063_0222ca70(...);     
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222f0b0;
extern M2C_UNK data_ov063_0222f0b8;
extern M2C_UNK data_ov063_0222f0c0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_0222ca7c(s8 *arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if (func_ov063_022249c8(arg0 + 0x1C) != 0) {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov063_0222f0c0));
        func_020a75c0(arg0 + 0x1C, sp14);
        func_02002a58(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov063_0222f0b8));
        func_ov063_0222ca70(arg0 + 0x3C, spC);
        func_02002a58(spC);
        if (M2C_FIELD(arg0, u8 *, 0x39) != 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222f0b0));
            func_02001970(sp8, 0x64000);
            func_020a7600(arg0 + 0x1C, &data_021ec67c, sp8, sp0);
            func_02002a58(sp0);
        }
    }
}
}
