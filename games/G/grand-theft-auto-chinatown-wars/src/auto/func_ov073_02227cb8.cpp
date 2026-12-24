/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1988(...);                         
s32 func_020a1a48(...);                                
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7790(...);   
s32 func_020aa5f0(...);       
M2C_UNK func_020ac7d0(...);               
M2C_UNK func_020ac968(...);         
M2C_UNK func_020acde8(...);              
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov073_02227ca8(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_02231608;
extern M2C_UNK data_ov073_02231618;
extern M2C_UNK data_ov073_02231628;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_02227cb8(s32 arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r5;

    func_020a1988(0);
    if (func_020a1a48() == 0) {
        func_020b400c(sp24, &data_021ec67c);
        func_020ac968(arg0 + 0x1C, sp24, 0x10D00000);
        func_020a2660(sp24);
    } else {
        func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
    }
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov073_02231628));
    func_020acde8(arg0 + 0x1C, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov073_02231618));
    func_020b61e8(&data_021ebfe2, 0x1E, sp14);
    func_02002a58(sp14);
    func_020a6b2c(spC, &data_021ec67c);
    func_02001970(sp8, 0x1000);
    if (func_020aa5f0(arg0 + 0x38, spC, sp8) == 0) {
        var_r5 = (s32) (1);
    } else {
        var_r5 = (s32) (0);
    }
    func_020a6bcc(spC);
    if (var_r5 != 0) {
        func_ov073_02227ca8(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02231608));
    func_020a7790(&data_021ec67c, arg0 + 0x38, sp0);
    func_02002a58(sp0);
}
}
