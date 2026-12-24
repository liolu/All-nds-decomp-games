/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c80(...);                         
s32 func_020a74f0(...);                             
M2C_UNK func_020a75d0(...);              
M2C_UNK func_020a7628(...); 
M2C_UNK func_020b8618(...);                    
M2C_UNK func_ov074_02224d94(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222eb80;
extern M2C_UNK data_ov074_0222eb88;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_02224e20(s32 arg0) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_020b8618(arg0 + 0x54, 1);
    func_02016c80(arg0 + 0x5C);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov074_0222eb88));
    func_02002008(sp10, 0x73);
    func_020a7628(arg0 + 0x54, &data_021ec67c, sp10, sp8);
    func_02002a58(sp8);
    if (func_020a74f0(arg0 + 0x54) == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222eb80));
        func_020a75d0(arg0 + 0x54, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov074_02224d94(arg0);
}
}
