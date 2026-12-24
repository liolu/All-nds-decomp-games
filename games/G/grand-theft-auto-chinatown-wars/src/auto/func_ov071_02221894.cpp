/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7674(...); 
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_ov071_02225cec;
extern M2C_UNK data_ov071_02226d28;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_02221894(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_020af454();
    func_020b7d30(arg0 + 0x34, 0x14);
    func_02002008(sp18, 1);
    func_02002008(sp1C, 0x28);
    func_020a3818(sp2C, &data_ov071_02225cec);
    func_020b7f50(arg0 + 0x34, sp2C, 0, 0, 0x20004021, sp1C, sp18);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov071_02226d28));
    func_02002008(sp14, 0xA);
    func_020a3818(sp20, &data_ov071_02225cec);
    func_020a7674(arg0 + 0x34, sp20, sp14, spC);
    func_02002a58(spC);
}
}
