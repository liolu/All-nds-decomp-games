/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_ov069_02225c0c(...);        
extern M2C_UNK data_ov069_02227818;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov069_02225be0(s32 arg0) {
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov069_02227818));
    func_ov069_02225c0c(arg0 + 0x114, sp0);
    func_02002a58(sp0);
}
}
