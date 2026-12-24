/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c80(...);                      
M2C_UNK func_020a3818(...);        
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7d30(...);                 
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov080_02228c64;
extern M2C_UNK data_ov080_02229438;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov080_02222568(s8 *arg0) {
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_020af454();
    if (M2C_FIELD(arg0, u8 *, 0x78) == 0) {
        func_02016c80(arg0 + 0x88);
        M2C_FIELD(arg0, u8 *, 0x78) = (u8) (1U);
    }
    func_020b7d30(arg0 + 0x3C, 6);
    func_02002008(sp14, 1);
    func_02002008(sp18, 0x28);
    func_020a3818(sp1C, &data_ov080_02228c64);
    func_020b7f50(arg0 + 0x3C, sp1C, 0, 0, 0x80, sp18, sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov080_02229438));
    func_020b61e8(&data_021ebfe2, 0x46, spC);
    func_02002a58(spC);
}
}
