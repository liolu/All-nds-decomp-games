/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a7790(...);   
M2C_UNK func_020a8364(...); 
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov081_02227218(...); 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov081_022283b8;
extern M2C_UNK data_ov081_022284b8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov081_02226538(s32 arg0) {
    s32 sp28[3];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4CB, 0, 0x12C, 0, 1, 1, 1);
    func_02002008(sp20, 0xA);
    func_02002008(sp24, 4);
    func_ov081_02227218(sp28, arg0, sp24);
    func_020a1694(arg0 + 0x854, sp28, sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov081_022283b8));
    func_020a7790(&data_021ec67c, arg0 + 0x854, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov081_022284b8));
    func_020b61e8(&data_021ebfe2, 0xF0, sp10);
    func_02002a58(sp10);
}
}
