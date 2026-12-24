/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a8454(...);                   
M2C_UNK func_020abb44(...);              
M2C_UNK func_020ae890(...);        
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov084_02225b98;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov084_02223b3c(s32 arg0) {
    s32 sp0[2];

    func_020a8454(&data_021ec7a8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov084_02225b98));
    func_020ae890(&data_021ec67c, sp0);
    func_02002a58(sp0);
    func_020abb44(&data_021ebfe3, 1);
}
}
