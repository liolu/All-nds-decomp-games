/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7600(...); 
s32 func_ov063_02224834(...);                       
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222eff8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_02224e5c(s32 arg0) {
    s32 sp8[1];
    s32 sp0[2];

    if (func_ov063_02224834(arg0 + 0x1C) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222eff8));
        func_02001970(sp8, 0x5A000);
        func_020a7600(arg0 + 0xF4, &data_021ec67c, sp8, sp0);
        func_02002a58(sp0);
    }
}
}
