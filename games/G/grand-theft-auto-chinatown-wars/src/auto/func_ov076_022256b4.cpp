/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_ov076_02225710(...); 
extern M2C_UNK data_ov076_02226d28;
extern M2C_UNK data_ov076_02226df0;
extern M2C_UNK data_ov076_02226f40;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov076_022256b4(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov076_02226d28));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov076_02226f40));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov076_02226df0));
    func_ov076_02225710(arg0 + 0xAC, sp10, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
