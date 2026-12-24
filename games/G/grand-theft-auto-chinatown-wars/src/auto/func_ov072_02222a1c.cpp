/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a8364(...); 
s32 func_020b4410(...);             
M2C_UNK func_ov072_02222aa8(...);                   
M2C_UNK func_ov072_02222ae8(...);                
M2C_UNK func_ov072_02222b04(...);     
M2C_UNK func_ov072_02222b60(...);     
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov072_022247d0;
extern M2C_UNK data_ov072_022247d8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov072_02222a1c(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];

    func_ov072_02222aa8(arg0 + 0x3C);
    func_ov072_02222ae8(arg0);
    func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 1, 1, 1, 1);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (func_020b4410(&data_021ebfe8, 0x19B, 0x7F));
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov072_022247d8));
    func_ov072_02222b04(arg0 + 0x134, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov072_022247d0));
    func_ov072_02222b60(arg0 + 0x90, sp10);
    func_02002a58(sp10);
}
}
