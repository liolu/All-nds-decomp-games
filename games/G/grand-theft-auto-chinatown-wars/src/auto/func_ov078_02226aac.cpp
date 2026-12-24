/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7770(...);   
M2C_UNK func_020af454(...);                            
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_02231080;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_02226aac(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_02231080));
    func_020a7770(&data_021ec67c, arg0 + 0x24C, sp0);
    func_02002a58(sp0);
}
}
