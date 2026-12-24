/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7770(...);   
s32 func_020aa5f0(...);    
M2C_UNK func_020ac720(...);      
M2C_UNK func_ov073_02226ccc(...);                
extern M2C_UNK data_ov073_022305ec;
extern M2C_UNK data_ov073_02231068;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_02226d00(s8 *arg0) {
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;

    func_020a3818(sp18, (M2C_UNK *)((s8 *)&data_ov073_022305ec + (0xC * M2C_FIELD(arg0, s32 *, 0x30))));
    func_02002008(sp14, 3);
    func_020a1694(arg0 + 0x34, sp18, sp14);
    func_020ac720(arg0 + 0x1C, sp18, 0x20D00000);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov073_02231068));
    func_020a7770(arg0 + 0x1C, arg0 + 0x34, spC);
    func_02002a58(spC);
    func_020a6b2c(sp4, arg0 + 0x1C);
    func_02001970(sp0, 0x1000);
    temp_r5 = (s32) (func_020aa5f0(arg0 + 0x34, sp4, sp0));
    func_020a6bcc(sp4);
    if (temp_r5 != 0) {
        func_ov073_02226ccc(arg0);
    }
}
}
