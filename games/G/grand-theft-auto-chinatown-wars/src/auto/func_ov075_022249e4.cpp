/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020a75d0(...);              
M2C_UNK func_020a77b0(...);              
s32 func_020be358(...); 
M2C_UNK func_ov075_02224478(...);        
M2C_UNK func_ov075_02224638(...);                   
M2C_UNK func_ov075_02224aa0(...);        
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov075_02226270;
extern M2C_UNK data_ov075_02226280;
extern M2C_UNK data_ov075_022263f0;
extern M2C_UNK data_ov075_02226410;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov075_022249e4(s32 arg0) {
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_02002008(sp20, 5);
    func_020a6cf8(sp24, arg0 + 0x88);
    if (func_020be358(&data_021ebfe9, sp24, sp20, 0) != 0) {
        func_ov075_02224638(arg0);
        return;
    }
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov075_02226280));
    func_ov075_02224aa0(arg0 + 0x6C, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov075_022263f0));
    func_ov075_02224478(arg0 + 0x6C, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov075_02226270));
    func_020a77b0(arg0 + 0x88, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov075_02226410));
    func_020a75d0(arg0 + 0x88, sp0);
    func_02002a58(sp0);
}
}
