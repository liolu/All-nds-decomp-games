/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7674(...); 
M2C_UNK func_ov063_02225e70(...);                   
s32 func_ov063_02225fb0(...);                       
M2C_UNK func_ov063_022260d0(...);         
extern M2C_UNK data_ov063_0222e508;
extern M2C_UNK data_ov063_0222ef80;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_02225f54(s32 arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    func_ov063_022260d0(arg0, 0, 0);
    if (func_ov063_02225fb0(arg0) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222ef80));
        func_02002008(sp8, 5);
        func_020a3818(spC, &data_ov063_0222e508);
        func_020a7674(arg0 + 0x1C, spC, sp8, sp0);
        func_02002a58(sp0);
    }
    func_ov063_02225e70(arg0);
}
}
