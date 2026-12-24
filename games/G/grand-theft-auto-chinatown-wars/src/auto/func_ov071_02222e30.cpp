/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a2290(...);                  
M2C_UNK func_020a28d4(...);                         
s32 func_020a28f8(...);                             
M2C_UNK func_020a2990(...);        
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_ov071_0222165c(...);        
M2C_UNK func_ov071_02222a5c(...);                   
M2C_UNK func_ov071_02222ec8(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov071_02225cb0;
extern M2C_UNK data_ov071_02226ad8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_02222e30(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a28f8(arg0 + 0x27C) != 0) {
        func_020a28d4(arg0 + 0x27C);
    }
    func_020a3818(sp14, &data_ov071_02225cb0);
    func_020a6cf8(sp20, &data_021ec67c);
    func_020a2998(sp2C, sp20, sp14);
    func_020a2990(sp10, sp2C);
    if (func_020a2290(sp10, 0x64) != 0) {
        func_ov071_0222165c(sp8, arg0 + 0x274);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov071_02226ad8));
        func_ov071_02222ec8(arg0 + 0x380, sp8, sp0);
        func_02002a58(sp0);
        func_020b01b8(sp8);
        return;
    }
    func_ov071_02222a5c(arg0);
}
}
