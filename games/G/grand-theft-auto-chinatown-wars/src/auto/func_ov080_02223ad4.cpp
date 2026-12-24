/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a74d8(...);                             
M2C_UNK func_020ad194(...);                         
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7f50(...); 
M2C_UNK func_020b8618(...);                    
M2C_UNK func_020b89f4(...);                         
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov080_02228a90;
extern M2C_UNK data_ov080_02229308;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov080_02223ad4(s32 arg0) {
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_020ad194(arg0 + 0x3C);
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020b89f4(arg0 + 0x1C);
        func_020b8618(arg0 + 0x1C, 0);
        func_02002008(sp14, 1);
        func_02002008(sp18, 0x28);
        func_020a3818(sp1C, &data_ov080_02228a90);
        func_020b7f50(arg0 + 0x1C, sp1C, 0, 0, 0x10000100, sp18, sp14);
        func_020b7d30(arg0 + 0x1C, 0);
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov080_02229308));
    func_020b61e8(&data_021ebfe2, 0x5A, spC);
    func_02002a58(spC);
}
}
