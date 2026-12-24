/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_ov060_02226f88(...); 
M2C_UNK func_ov060_02226fb0(...);        
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov060_022292e0;
extern M2C_UNK data_ov060_02229300;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov060_02226f38(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov060_02229300));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov060_022292e0));
    func_ov060_02226f88(arg0 + 0xAC, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
    func_ov060_02226fb0(&data_ov000_02217e78, 0);
}
}
