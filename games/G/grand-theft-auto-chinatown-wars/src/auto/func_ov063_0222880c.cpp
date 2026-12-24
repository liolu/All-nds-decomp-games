/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7628(...); 
M2C_UNK func_020b40d4(...);                    
s32 func_020b40f4(...);                             
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov063_0222ede0;
extern M2C_UNK data_ov063_0222ede8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_0222880c(s32 arg0) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_020b40d4(arg0 + 0x24, func_020b40f4(arg0 + 0x1C));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov063_0222ede8));
    func_02002008(sp10, 5);
    func_020a7628(arg0 + 0x1C, arg0 + 0x24, sp10, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222ede0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
}
