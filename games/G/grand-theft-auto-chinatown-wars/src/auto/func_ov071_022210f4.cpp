/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a2158(...); 
M2C_UNK func_020af454(...);                            
extern M2C_UNK data_ov071_02226dd0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_022210f4(s32 arg0) {
    s32 sp4[2];

    func_020af454();
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov071_02226dd0));
    func_020a2158(func_020a1988(0), 0xF, sp4, 0, 1);
    func_02002a58(sp4);
}
}
