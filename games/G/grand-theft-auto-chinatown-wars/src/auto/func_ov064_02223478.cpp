/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a74d8(...);                             
M2C_UNK func_020a7674(...); 
M2C_UNK func_020a7770(...);   
M2C_UNK func_020ace18(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov064_02225c7c;
extern M2C_UNK data_ov064_02225e88;
extern M2C_UNK data_ov064_02225ea8;
extern M2C_UNK data_ov064_02226170;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov064_02223478(s8 *arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x37C) != 0) {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov064_02225ea8));
        func_020a7770(arg0 + 0x37C, arg0 + 0x348, sp14);
        func_02002a58(sp14);
        if (M2C_FIELD(arg0, u8 *, 0xBB) == 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov064_02225e88));
            func_02002008(sp10, 0x3C);
            func_020a3818(sp1C, &data_ov064_02225c7c);
            func_020a7674(arg0 + 0x37C, sp1C, sp10, sp8);
            func_02002a58(sp8);
        }
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov064_02226170));
    func_020ace18(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
}
