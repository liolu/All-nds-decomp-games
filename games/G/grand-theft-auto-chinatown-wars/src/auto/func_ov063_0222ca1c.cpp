/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a75c0(...);              
s32 func_ov063_022249c8(...);                       
M2C_UNK func_ov063_0222ca70(...);        
extern M2C_UNK data_ov063_0222f080;
extern M2C_UNK data_ov063_0222f088;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_0222ca1c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov063_022249c8(arg0 + 0x1C) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov063_0222f088));
        func_020a75c0(arg0 + 0x1C, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222f080));
        func_ov063_0222ca70(arg0 + 0x54, sp0);
        func_02002a58(sp0);
    }
}
}
