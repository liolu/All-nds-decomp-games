/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_ov067_02221470(...); 
extern M2C_UNK data_ov067_02226d98;
extern M2C_UNK data_ov067_02226da0;
extern M2C_UNK data_ov067_02227238;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov067_02221418(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_020a2e2c(0, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov067_02226da0));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov067_02226d98));
    func_ov067_02221470(&data_ov067_02227238, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
