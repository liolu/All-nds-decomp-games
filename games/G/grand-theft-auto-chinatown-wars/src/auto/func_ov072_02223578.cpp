/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a8364(...); 
M2C_UNK func_ov072_022235fc(...);                   
M2C_UNK func_ov072_022236e8(...);        
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov072_02224700;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov072_02223578(s32 arg0) {
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4C3, 0, 0x96, 1, 1, 1, 1);
    func_020a8364(&data_021ec7a8, 0x4C4, 0, 0x96, 0, 0, 1, 1);
    func_020a8364(&data_021ec7a8, 0x4D0, 0, 0x96, 0, 0, 1, 1);
    func_ov072_022235fc(arg0 + 0xA0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov072_02224700));
    func_ov072_022236e8(arg0 + 0xA0, sp10);
    func_02002a58(sp10);
}
}
