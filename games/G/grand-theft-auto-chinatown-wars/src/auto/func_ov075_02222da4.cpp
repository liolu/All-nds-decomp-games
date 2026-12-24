/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6d30(...);       
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020b1c70(...);         
M2C_UNK func_020b40d4(...);                 
M2C_UNK func_020b8618(...);                    
s32 func_ov075_02222e20(...);               
s32 *func_ov075_02222e28(...);              
extern M2C_UNK data_ov075_02226470;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov075_02222da4(s8 *arg0) {
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b8618(arg0 + 0x1C, 0);
        func_020a6d30(arg0 + 0x1C, func_ov075_02222e20(arg0 + 0x68, M2C_FIELD(arg0, s32 *, 0x44)), 0, 0);
        func_020b40d4(arg0 + 0x1C, *func_ov075_02222e28(arg0 + 0x230, M2C_FIELD(arg0, s32 *, 0x44)));
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov075_02226470));
    func_020b1c70(sp0, 0xF, 0);
    func_02002a58(sp0);
}
}
