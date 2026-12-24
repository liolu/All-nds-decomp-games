/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020ac968(...);         
M2C_UNK func_020acd88(...);                            
M2C_UNK func_020b400c(...);              
M2C_UNK func_020b61e8(...);   
s32 func_ov073_02225068(...);                  
s32 func_ov073_02225070(...);                  
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov073_02230d18;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_02225268(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_ov073_02225070(arg0 + 0x70, 1);
    func_020acd88();
    func_020b400c(sp20, func_ov073_02225068(arg0 + 0x60, 1));
    func_020ac968(arg0 + 0x58, sp20, 0x10D00000);
    func_020a2660(sp20);
    func_020b400c(sp18, func_ov073_02225068(arg0 + 0x88, 0));
    func_020ac968(func_ov073_02225068(arg0 + 0x60, 1), sp18, 0x10D00000);
    func_020a2660(sp18);
    func_020b400c(sp10, func_ov073_02225068(arg0 + 0x60, 0));
    func_020ac968(func_ov073_02225070(arg0 + 0x70, 1), sp10, 0x10D00000);
    func_020a2660(sp10);
    func_020b400c(sp8, func_ov073_02225068(arg0 + 0x88, 1));
    func_020ac968(arg0 + 0x50, sp8, 0x10D00000);
    func_020a2660(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02230d18));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}
}
