/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_020b8618(...);                    
M2C_UNK func_ov071_0222165c(...);        
M2C_UNK func_ov071_0222421c(...); 
extern M2C_UNK data_ov071_02226948;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_022241b4(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x10C) != 0) && (func_020a6f30(arg0 + 0x10C) != 0)) {
        func_020b8618(arg0 + 0x10C, 0);
    }
    func_ov071_0222165c(sp8, arg0 + 0x254);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov071_02226948));
    func_ov071_0222421c(arg0 + 0x298, sp8, sp0);
    func_02002a58(sp0);
    func_020b01b8(sp8);
}
}
