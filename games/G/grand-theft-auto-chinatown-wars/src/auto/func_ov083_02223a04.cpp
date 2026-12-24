/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a15a0(...);            
M2C_UNK func_020a6cf8(...);        
s32 func_020a74d8(...);                             
M2C_UNK func_020ad598(...);                    
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov083_02223a88(...); 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222daf0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_02223a04(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x38) != 0) {
        func_020a6cf8(sp1C, arg0 + 0x38);
        func_020a6cf8(sp10, &data_021ec67c);
        func_ov083_02223a88(spC, sp1C, sp10);
        func_02001970(sp8, 0xF000);
        if (func_020a15a0(spC, sp8) != 0) {
            func_020ad598(arg0 + 0x38, 3);
        } else {
            func_020ad598(arg0 + 0x38, 2);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222daf0));
        func_020b61e8(&data_021ebfe2, 0xA, sp0);
        func_02002a58(sp0);
    }
}
}
