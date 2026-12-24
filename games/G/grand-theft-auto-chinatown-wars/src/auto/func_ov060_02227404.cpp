/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_ov060_02227430(...);        
extern M2C_UNK data_ov060_02228c20;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov060_02227404(s32 arg0) {
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov060_02228c20));
    func_ov060_02227430(arg0 + 0x1C, sp0);
    func_02002a58(sp0);
}
}
