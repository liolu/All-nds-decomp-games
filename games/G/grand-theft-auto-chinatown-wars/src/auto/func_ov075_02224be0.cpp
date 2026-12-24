/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020a75d0(...);              
M2C_UNK func_020a7770(...);   
M2C_UNK func_020a8364(...); 
s32 func_020be358(...); 
M2C_UNK func_ov075_02224c9c(...);                   
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov075_02226230;
extern M2C_UNK data_ov075_02226238;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov075_02224be0(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 1, 1, 1, 1);
    func_ov075_02224c9c(arg0 + 0x6C);
    func_02002008(sp24, 5);
    func_020a6cf8(sp34, arg0 + 0x88);
    if (func_020be358(&data_021ebfe9, sp34, sp24, 0) == 0) {
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov075_02226238));
        func_020a75d0(arg0 + 0x88, sp1C);
        func_02002a58(sp1C);
    }
    func_020a6cf8(sp28, arg0 + 0x88);
    func_02001970(sp18, 0x28000);
    func_020a1694(arg0 + 0x5C, sp28, sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov075_02226230));
    func_020a7770(&data_021ec67c, arg0 + 0x5C, sp10);
    func_02002a58(sp10);
}
}
