/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                             
M2C_UNK func_020a7004(...); 
s32 func_020a74d8(...);                             
M2C_UNK func_020a77b0(...);              
M2C_UNK func_020abdb8(...);                    
M2C_UNK func_020abffc(...);          
M2C_UNK func_020ac720(...);         
M2C_UNK func_020ad020(...);          
M2C_UNK func_020ad194(...);                            
M2C_UNK func_020b61e8(...);   
s32 func_ov077_02221be8(...);                  
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov077_02226b20;
extern M2C_UNK data_ov077_02226ed8;
extern M2C_UNK data_ov077_02226ee0;
extern M2C_UNK data_ov077_02227108;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov077_022250c8(s32 arg0) {
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 var_r4;

    func_ov077_02221be8(arg0 + 0x324, 0);
    if (func_020a74d8() != 0) {
        func_ov077_02221be8(arg0 + 0x324, 0);
        if (func_020a6f30() != 0) {
            func_020abffc(func_ov077_02221be8(arg0 + 0x324, 0), 0x15, 1, 0);
            func_ov077_02221be8(arg0 + 0x324, 0);
            func_020ad194();
            func_020abdb8(func_ov077_02221be8(arg0 + 0x324, 0), 0xD7);
            func_020ad020(func_ov077_02221be8(arg0 + 0x324, 0), 0x80, -1, 1);
            func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov077_02226ee0));
            func_020b61e8(&data_021ebfe2, 5, sp28);
            func_02002a58(sp28);
        }
    }
    func_ov077_02221be8(arg0 + 0x324, 1);
    if (func_020a74d8() != 0) {
        func_ov077_02221be8(arg0 + 0x324, 1);
        if (func_020a6f30() != 0) {
            func_ov077_02221be8(arg0 + 0x324, 1);
            func_020ad194();
            func_020a3818(sp30, &data_ov077_02226b20);
            func_020ac720(func_ov077_02221be8(arg0 + 0x324, 1), sp30, 0x20D00000);
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov077_02226ed8));
            func_020b61e8(&data_021ebfe2, 0x3C, sp20);
            func_02002a58(sp20);
        }
    }
    var_r4 = (s32) (0);
    do {
        func_ov077_02221be8(arg0 + 0x314, 0);
        if (func_020a74d8() != 0) {
            func_ov077_02221be8(arg0 + 0x314, 0);
            if (func_020a6f30() != 0) {
                func_020a7004(func_ov077_02221be8(arg0 + 0x314, var_r4), 0, 0, 0, 0, 0, 0, 0, 0, 0);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    if ((func_020a74d8(arg0 + 0x54) != 0) && (func_020a6f30(arg0 + 0x54) != 0)) {
        func_020a7004(arg0 + 0x54, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov077_02227108));
        func_020a77b0(arg0 + 0x54, sp18);
        func_02002a58(sp18);
    }
}
}
