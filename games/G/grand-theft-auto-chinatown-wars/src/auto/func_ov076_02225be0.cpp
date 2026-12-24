/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov076_02225c10(...);        
extern M2C_UNK data_ov076_02226e78;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov076_02225be0(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov076_02226e78));
    func_ov076_02225c10(arg0 + 0x1C, sp0);
    func_02002a58(sp0);
}
}
