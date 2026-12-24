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
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov071_02225d58;
extern M2C_UNK data_ov071_02226d88;
extern M2C_UNK data_ov071_02226d90;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_022211f0(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_020a3818(sp20, &data_ov071_02225d58);
    func_020ac720(arg0 + 0x30, sp20, 0x100000);
    func_020abf64(arg0 + 0x30, 0);
    func_020abf90(arg0 + 0x30, 1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov071_02226d90));
    func_02002008(sp10, 0xF);
    func_020a3818(sp14, &data_ov071_02225d58);
    func_020a7674(arg0 + 0x30, sp14, sp10, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov071_02226d88));
    func_020b61e8(&data_021ebfe2, 0x14, sp0);
    func_02002a58(sp0);
}
}
