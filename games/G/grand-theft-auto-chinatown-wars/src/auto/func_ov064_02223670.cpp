/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020ace18(...);        
M2C_UNK func_020adb90(...);        
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov064_02226158;
extern M2C_UNK data_ov064_02226428;
extern M2C_UNK data_ov064_02226430;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov064_02223670(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov064_02226158));
    func_020adb90(&data_021ec67c, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov064_02226430));
    func_020ace18(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov064_02226428));
    func_020b61e8(&data_021ebfe2, 0x15E, sp0);
    func_02002a58(sp0);
}
}
