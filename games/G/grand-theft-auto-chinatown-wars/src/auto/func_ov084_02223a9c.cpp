/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016cbc(...);                         
M2C_UNK func_ov084_02220f4c(...); 
extern M2C_UNK data_ov084_02225ee8;
extern M2C_UNK data_ov084_02225ef0;
extern M2C_UNK data_ov084_02226458;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov084_02223a9c(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_02016cbc(arg0 + 0x34);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov084_02225ef0));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov084_02225ee8));
    func_ov084_02220f4c(&data_ov084_02226458, sp10, sp8, 0, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
