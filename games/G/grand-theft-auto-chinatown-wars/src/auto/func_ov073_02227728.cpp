/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1988(...);                         
s32 func_020a1a48(...);                                
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020ac968(...);         
M2C_UNK func_020af480(...);          
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_022308b8;
extern M2C_UNK data_ov073_022309a0;

void func_ov073_02227728(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020a1988(0);
    if (func_020a1a48() != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov073_022308b8));
        return;
    }
    func_020b400c(sp8, &data_021ec67c);
    func_020ac968(arg0 + 0x1C, sp8, 0x10D00000);
    func_020a2660(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_022309a0));
    func_020b61e8(&data_021ebfe2, func_020b7774(0xA, 0x14), sp0);
    func_02002a58(sp0);
}
}
