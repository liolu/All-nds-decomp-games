/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a7628(...); 
M2C_UNK func_020a8364(...); 
M2C_UNK func_ov073_0222acd0(...);   
M2C_UNK func_ov073_0222add0(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov073_02230df0;
extern M2C_UNK data_ov073_02231470;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_0222afd8(s32 arg0) {
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4D2, 0, 0xD2, 0, 1, 1, 1);
    func_ov073_0222add0(sp24, arg0 + 0x7CC);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov073_02231470));
    func_02002008(sp20, 7);
    func_020a7628(&data_021ec67c, sp24, sp20, sp18);
    func_02002a58(sp18);
    func_02016c68(sp24);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov073_02230df0));
    func_ov073_0222acd0(arg0 + 0x7CC, sp10, 1);
    func_02002a58(sp10);
}
}
