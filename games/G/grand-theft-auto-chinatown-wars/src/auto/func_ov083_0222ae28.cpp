/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c54(...);                 
M2C_UNK func_02001ff8(...);           
M2C_UNK func_02002a58(...);                   
s32 func_020a15a0(...);            
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a7674(...); 
M2C_UNK func_ov083_02223a88(...); 
M2C_UNK func_ov083_022274c8(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222dc18;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_0222ae28(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (arg1);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (arg4);
    func_02001c54(arg0 + 0x28, arg2);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (arg3);
    func_02001ff8(sp14, arg0 + 0x28);
    func_020a6cf8(sp20, &data_021ec67c);
    func_ov083_02223a88(sp10, sp20, sp14);
    func_02001970(spC, 0x4B000);
    if (func_020a15a0(sp10, spC) != 0) {
        func_ov083_022274c8(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222dc18));
    func_02001970(sp8, 0x4B000);
    func_020a7674(&data_021ec67c, arg0 + 0x28, sp8, sp0);
    func_02002a58(sp0);
}
}
