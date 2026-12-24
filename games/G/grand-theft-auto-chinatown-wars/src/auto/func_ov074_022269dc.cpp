/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7770(...);   
M2C_UNK func_020aa640(...);           
M2C_UNK func_020ac720(...);      
M2C_UNK func_020b61e8(...);   
s32 func_ov074_02226b50(...);                    
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov074_0222eef0;
extern M2C_UNK data_ov074_0222ef00;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_022269dc(s8 *arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x44) != 0) {
        func_020aa640(sp1C, arg0 + 0x28);
        func_020ac720(arg0 + 0x1C, sp1C, 0x22D00000);
    } else {
        func_020aa640(sp10, arg0 + 0x28);
        func_020ac720(arg0 + 0x1C, sp10, 0x20D00000);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov074_0222ef00));
    func_020a7770(arg0 + 0x1C, arg0 + 0x28, sp8);
    func_02002a58(sp8);
    if (func_ov074_02226b50(arg0) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222eef0));
        func_020b61e8(&data_021ebfe2, 0x14, sp0);
        func_02002a58(sp0);
    }
}
}
