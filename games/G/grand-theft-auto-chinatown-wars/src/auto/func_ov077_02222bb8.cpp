/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                          
M2C_UNK func_020a719c(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020a787c(...);                 
M2C_UNK func_020abc28(...);           
M2C_UNK func_020ac40c(...);                 
M2C_UNK func_020ace18(...);           
M2C_UNK func_020ad0d0(...);       
M2C_UNK func_020b7848(...);           
M2C_UNK func_020b7dd0(...);                 
M2C_UNK func_020b7e04(...);      
M2C_UNK func_020bcec4(...); 
M2C_UNK func_ov077_02222db0(...);                
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov077_02226a38;
extern M2C_UNK data_ov077_02226d28;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov077_02222bb8(s8 *arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    M2C_FIELD(arg0, s8 *, 0x1C) = (s8) (1);
    if ((func_020a74d8(arg0 + 0x28) != 0) && (func_020a6f30(arg0 + 0x28) != 0)) {
        func_020b7dd0(arg0 + 0x28, 0);
        func_020a3818(sp24, &data_ov077_02226a38);
        func_020b7e04(arg0 + 0x28, sp24, 0);
        if (func_020a74d8(arg0 + 0x30) != 0) {
            func_020a787c(arg0 + 0x30, 0);
        }
        func_020b7848(sp1C, arg0 + 0x28);
        func_020bcec4(sp14, &data_021ebfe9, 1, sp1C, 1, 0, 3);
        func_020abc28(arg0 + 0x20, sp14);
        func_02016c68(sp14);
        func_02016c74(sp1C);
        func_020a719c(arg0 + 0x20, 1);
        func_020ac40c(arg0 + 0x20, 0);
        func_020ad0d0(arg0 + 0x20, 1, 0, 1);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov077_02226d28));
        func_020ace18(arg0 + 0x20, spC);
        func_02002a58(spC);
        return;
    }
    func_ov077_02222db0(arg0);
}
}
