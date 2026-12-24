/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a74d8(...);                       
M2C_UNK func_020a7674(...); 
M2C_UNK func_020ac720(...);   
M2C_UNK func_020af454(...);                            
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222e550;
extern M2C_UNK data_ov063_0222f170;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_02223d48(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    if (func_020a74d8(&data_021ec67c) != 0) {
        func_020a3818(sp18, &data_ov063_0222e550);
        func_020ac720(&data_021ec67c, sp18, 0x03000000);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222f170));
        func_02002008(sp8, 3);
        func_020a3818(spC, &data_ov063_0222e550);
        func_020a7674(&data_021ec67c, spC, sp8, sp0);
        func_02002a58(sp0);
    }
}
}
