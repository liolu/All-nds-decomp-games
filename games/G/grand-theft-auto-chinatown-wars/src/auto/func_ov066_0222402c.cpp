/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a6d30(...); 
M2C_UNK func_020b1c70(...);         
M2C_UNK func_020b40d4(...);                 
M2C_UNK func_020b8618(...);                    
s32 func_ov066_02224320(...);                          
extern M2C_UNK data_ov066_02227308;
extern M2C_UNK data_ov066_022273ac;
extern M2C_UNK data_ov066_02227910;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_0222402c(s8 *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    if (func_ov066_02224320() != 0) {
        func_020b8618(arg0 + 0x1C, 0);
        func_020a3818(sp8, (M2C_UNK *)((s8 *)&data_ov066_022273ac + (0xC * M2C_FIELD(arg0, s32 *, 0x2C))));
        func_020a6d30(arg0 + 0x1C, sp8, 0, 0);
        func_020b40d4(arg0 + 0x1C, *((M2C_UNK *)((s8 *)&data_ov066_02227308 + (M2C_FIELD(arg0, s32 *, 0x2C) * 4))));
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov066_02227910));
    func_020b1c70(sp0, 0xF, 0);
    func_02002a58(sp0);
}
}
