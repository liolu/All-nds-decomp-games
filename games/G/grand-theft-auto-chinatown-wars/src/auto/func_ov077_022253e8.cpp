/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7770(...);   
M2C_UNK func_020a8364(...); 
M2C_UNK func_020a854c(...); 
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov077_02222114(...); 
M2C_UNK func_ov077_02223e9c(...);              
M2C_UNK func_ov077_022254cc(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov077_02226ad8;
extern M2C_UNK data_ov077_02226ae4;
extern M2C_UNK data_ov077_02226ce8;
extern M2C_UNK data_ov077_02226ea0;
extern M2C_UNK data_ov077_02226ea8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov077_022253e8(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a854c(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C5, 0, 0xD2, 1, 1, 1, 1);
    func_ov077_022254cc(arg0);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov077_02226ea8));
    func_020b61e8(&data_021ebfe2, 0x384, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov077_02226ea0));
    func_020b61e8(&data_021ebfe2, 0xA8C, sp18);
    func_02002a58(sp18);
    func_ov077_02223e9c(arg0, 0);
    func_020a3818(sp28, &data_ov077_02226ae4);
    func_020a3818(sp34, &data_ov077_02226ad8);
    func_ov077_02222114(arg0 + 0x30C, sp34, sp28);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov077_02226ce8));
    func_020a7770(&data_021ec67c, arg0 + 0x30C, sp10);
    func_02002a58(sp10);
}
}
