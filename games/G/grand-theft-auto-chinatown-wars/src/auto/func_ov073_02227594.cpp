/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7628(...); 
M2C_UNK func_020a7674(...); 
M2C_UNK func_020ac5a4(...);         
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_02230018;
extern M2C_UNK data_ov073_02230fe0;
extern M2C_UNK data_ov073_02230fe8;
extern M2C_UNK data_ov073_02230ff0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_02227594(s32 arg0) {
    s32 sp28[3];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_020b400c(sp20, &data_021ec67c);
    func_020ac5a4(arg0 + 0x1C, sp20, 0x100000);
    func_020a2660(sp20);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov073_02230ff0));
    func_02002008(sp1C, 0xA);
    func_020a7628(arg0 + 0x1C, &data_021ec67c, sp1C, sp14);
    func_02002a58(sp14);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov073_02230fe8));
    func_02002008(sp10, 6);
    func_020a3818(sp28, &data_ov073_02230018);
    func_020a7674(arg0 + 0x1C, sp28, sp10, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02230fe0));
    func_020b61e8(&data_021ebfe2, func_020b7774(0xA, 0x14), sp0);
    func_02002a58(sp0);
}
}
