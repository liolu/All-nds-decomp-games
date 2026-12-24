/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...);      
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a7770(...);   
M2C_UNK func_020abf90(...);                    
M2C_UNK func_020ac720(...);            
s32 func_ov062_02221c04(...);               
extern M2C_UNK data_ov062_02229048;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_02221b7c(s8 *arg0) {
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020abf90(arg0 + 0x1C, 1);
        func_020ac720(arg0 + 0x1C, func_ov062_02221c04(arg0 + 0x24, M2C_FIELD(arg0, s32 *, 0x3C)), 0xC00000);
        temp_r5 = (s32) (func_ov062_02221c04(arg0 + 0x24, M2C_FIELD(arg0, s32 *, 0x3C)));
        func_02001970(sp8, 0x1000);
        func_020a1694(arg0 + 0x40, temp_r5, sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov062_02229048));
        func_020a7770(arg0 + 0x1C, arg0 + 0x40, sp0);
        func_02002a58(sp0);
    }
}
}
