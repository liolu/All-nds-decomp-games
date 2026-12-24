/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020af814(...);                 
s32 func_ov084_02220f28(...);                          
M2C_UNK func_ov084_02220f4c(...); 
extern M2C_UNK data_ov084_02225f98;
extern M2C_UNK data_ov084_02225fa0;
extern M2C_UNK data_ov084_02226458;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov084_02220ec4(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];

    if (func_ov084_02220f28() == 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov084_02225fa0));
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov084_02225f98));
        func_ov084_02220f4c(&data_ov084_02226458, sp10, sp8, 1, 0, 0xF);
        func_02002a58(sp8);
        func_02002a58(sp10);
        return;
    }
    func_020af814(arg0, M2C_FIELD(arg0, s32 *, 0x34));
}
}
