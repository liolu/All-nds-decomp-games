/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020b01b8(...);                   
s32 func_ov077_02223d38(...);                  
M2C_UNK func_ov077_02223d40(...);        
M2C_UNK func_ov077_02225afc(...); 
extern M2C_UNK data_ov077_02226e80;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov077_02225ab8(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov077_02223d40(sp8, func_ov077_02223d38(arg0 + 0x1C, 1));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov077_02226e80));
    func_ov077_02225afc(arg0 + 0xE4, sp8, sp0);
    func_02002a58(sp0);
    func_020b01b8(sp8);
}
}
