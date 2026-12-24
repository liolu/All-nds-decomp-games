/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7674(...); 
M2C_UNK func_020abf64(...);                    
M2C_UNK func_020abf90(...);                    
M2C_UNK func_020ac720(...);         
extern M2C_UNK data_ov071_02225d58;
extern M2C_UNK data_ov071_02226d98;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_02221184(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    func_020a3818(sp18, &data_ov071_02225d58);
    func_020ac720(arg0 + 0x38, sp18, 0x100000);
    func_020abf64(arg0 + 0x38, 0);
    func_020abf90(arg0 + 0x38, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov071_02226d98));
    func_02002008(sp8, 0xF);
    func_020a3818(spC, &data_ov071_02225d58);
    func_020a7674(arg0 + 0x38, spC, sp8, sp0);
    func_02002a58(sp0);
}
}
