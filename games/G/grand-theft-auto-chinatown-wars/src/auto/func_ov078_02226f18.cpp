/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c80(...);                         
s32 func_02016cd0(...);                             
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov078_022316b0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_02226f18(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    if (func_02016cd0(arg0 + 0xD74) != 0) {
        func_02016c80(arg0 + 0xD74);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_022316b0));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
}
