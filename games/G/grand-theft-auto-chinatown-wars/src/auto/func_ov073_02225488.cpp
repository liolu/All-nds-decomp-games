/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7514(...);              
M2C_UNK func_020ac720(...);         
M2C_UNK func_020b61e8(...);   
s32 func_ov073_02225068(...);                  
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov073_02230228;
extern M2C_UNK data_ov073_02231288;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_02225488(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_020a3818(sp10, &data_ov073_02230228);
    func_020ac720(func_ov073_02225068(arg0 + 0x88, 0), sp10, 0x100000);
    func_020a6b2c(sp8, arg0 + 0xA0);
    func_020a7514(arg0 + 0x58, sp8);
    func_020a6bcc(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02231288));
    func_020b61e8(&data_021ebfe2, 0x64, sp0);
    func_02002a58(sp0);
}
}
