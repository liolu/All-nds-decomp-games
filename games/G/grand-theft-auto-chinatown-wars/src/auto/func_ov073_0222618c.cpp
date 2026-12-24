/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_ov073_022237ec(...); 
extern M2C_UNK data_ov073_02231178;
extern M2C_UNK data_ov073_02231180;
extern M2C_UNK data_ov073_02231c44;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_0222618c(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov073_02231180));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov073_02231178));
    func_ov073_022237ec(&data_ov073_02231c44, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
