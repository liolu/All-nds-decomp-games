/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_ov075_0222506c(...);        
extern M2C_UNK data_ov075_022261e0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov075_02225040(s32 arg0) {
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov075_022261e0));
    func_ov075_0222506c(arg0 + 0x334, sp0);
    func_02002a58(sp0);
}
}
