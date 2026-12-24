/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020b785c(...);                         
M2C_UNK func_ov063_022214ac(...);                   
extern M2C_UNK data_ov063_0222eac0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_02221c54(s32 arg0) {
    s32 sp0[2];

    func_020b785c(arg0 + 0x1C);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222eac0));
    func_020a75c0(arg0 + 0x1C, sp0);
    func_02002a58(sp0);
    func_ov063_022214ac(arg0);
}
}
