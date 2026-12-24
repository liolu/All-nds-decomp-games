/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020ace08(...);        
M2C_UNK func_ov064_0222408c(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov064_02226078;
extern M2C_UNK data_ov064_02226080;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov064_0222403c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov064_02226080));
    func_020ace08(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov064_02226078));
    func_ov064_0222408c(arg0 + 0x114, sp0);
    func_02002a58(sp0);
}
}
