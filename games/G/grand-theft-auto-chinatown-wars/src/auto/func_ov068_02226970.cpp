/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a7600(...); 
s32 func_ov068_02226800(...);                       
M2C_UNK func_ov068_0222680c(...);     
M2C_UNK func_ov068_022269e0(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov068_0222c130;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov068_02226970(s8 *arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if (func_ov068_02226800(arg0 + 0x1C) != 0) {
        func_ov068_0222680c(sp14, arg0 + 0x1C);
        func_ov068_022269e0(M2C_FIELD(arg0, s32 *, 0x140), sp14);
        func_02016c68(sp14);
        func_ov068_0222680c(spC, arg0 + 0x1C);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov068_0222c130));
        func_02002008(sp8, 0x28);
        func_020a7600(spC, &data_021ec67c, sp8, sp0);
        func_02002a58(sp0);
        func_02016c68(spC);
    }
}
}
