/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a75f0(...);              
M2C_UNK func_020a7600(...); 
s32 func_ov063_02224834(...);                       
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222f018;
extern M2C_UNK data_ov063_0222f020;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_02224d7c(s32 arg0) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov063_02224834(arg0 + 0x1C) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov063_0222f020));
        func_02001970(sp10, 0x5A000);
        func_020a7600(arg0 + 0xF4, &data_021ec67c, sp10, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222f018));
        func_020a75f0(arg0 + 0xF4, sp0);
        func_02002a58(sp0);
    }
}
}
