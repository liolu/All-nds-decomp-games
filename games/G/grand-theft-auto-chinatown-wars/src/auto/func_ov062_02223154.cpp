/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7770(...);   
M2C_UNK func_020a7790(...);   
s32 func_ov062_02222ca0(...);                  
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov062_022287b0;
extern M2C_UNK data_ov062_02228ee0;
extern M2C_UNK data_ov062_02228ee8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_02223154(s32 arg0) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov062_02228ee8));
    func_020a7790(&data_021ec67c, func_ov062_02222ca0(arg0 + 0x20, 3), spC);
    func_02002a58(spC);
    func_020a3818(sp14, &data_ov062_022287b0);
    func_02001970(sp8, 0x28000);
    func_020a1694(arg0 + 0x120, sp14, sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov062_02228ee0));
    func_020a7770(&data_021ec67c, arg0 + 0x120, sp0);
    func_02002a58(sp0);
}
}
