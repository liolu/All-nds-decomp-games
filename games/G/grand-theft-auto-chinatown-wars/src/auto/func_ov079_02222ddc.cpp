/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7674(...); 
M2C_UNK func_020a7770(...);   
M2C_UNK func_020a8364(...); 
M2C_UNK func_020aa640(...);           
M2C_UNK func_020ace18(...);        
M2C_UNK func_020b7e5c(...);                      
M2C_UNK func_ov079_02222eb8(...);             
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov079_02224a38;
extern M2C_UNK data_ov079_02224a48;
extern M2C_UNK data_ov079_02224a58;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov079_02222ddc(s8 *arg0) {
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    M2C_FIELD(arg0, s8 *, 0x26A) = (s8) (1);
    func_ov079_02222eb8(&data_ov000_02217fe0);
    func_020a8364(&data_021ec7a8, 0x4C4, 0, 0xD2, 1, 1, 1, 1);
    func_020a8364(&data_021ec7a8, 0x4C5, 0, 0xD2, 0, 0, 1, 1);
    func_020b7e5c(arg0 + 0x48);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov079_02224a58));
    func_02002008(sp28, 0x32);
    func_020aa640(sp2C, arg0 + 0x1C);
    func_020a7674(arg0 + 0x48, sp2C, sp28, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov079_02224a48));
    func_020a7770(arg0 + 0x48, arg0 + 0x1C, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov079_02224a38));
    func_020ace18(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
}
