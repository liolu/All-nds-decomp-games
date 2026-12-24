/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a75d0(...);              
M2C_UNK func_020a8364(...); 
M2C_UNK func_020a854c(...); 
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov079_02224778;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov079_022238d0(s32 arg0) {
    s32 sp10[2];

    func_020a854c(&data_021ec7a8, 0x4CE, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xF0, 1, 1, 1, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov079_02224778));
    func_020a75d0(arg0 + 0x48, sp10);
    func_02002a58(sp10);
}
}
