/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020ac428(...); 
M2C_UNK func_020ace08(...);              
M2C_UNK func_020ad194(...);                            
M2C_UNK func_020b7848(...);              
M2C_UNK func_020bf4f0(...);   
s32 func_ov077_02221be8(...);                  
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov077_02226a50;
extern M2C_UNK data_ov077_022271e0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov077_02221e94(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    func_020a3818(sp1C, &data_ov077_02226a50);
    func_020bf4f0(&data_021ebfe9, sp1C, 0);
    func_ov077_02221be8(arg0 + 0x4C, 0);
    if (func_020a74d8() != 0) {
        func_ov077_02221be8(arg0 + 0x4C, 0);
        if ((func_020a6f30() != 0) && (func_020a74d8(arg0 + 0x44) != 0) && (func_020a6f30(arg0 + 0x44) != 0)) {
            func_ov077_02221be8(arg0 + 0x4C, 0);
            func_020ad194();
            func_020b7848(sp14, arg0 + 0x44);
            func_020ac428(func_ov077_02221be8(arg0 + 0x4C, 0), sp14, 1, 1, 0, 1, 1);
            func_02016c74(sp14);
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov077_022271e0));
            func_020ace08(func_ov077_02221be8(arg0 + 0x4C, 0), spC);
            func_02002a58(spC);
        }
    }
}
}
