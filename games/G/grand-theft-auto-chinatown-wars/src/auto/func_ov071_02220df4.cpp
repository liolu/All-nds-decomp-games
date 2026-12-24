/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov071_02220e3c(...);   
M2C_UNK func_ov071_02220ec0(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02219fc8;
extern M2C_UNK data_ov071_02226dd8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_02220df4(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_ov071_02220e3c(&data_ov000_02219fc8, 5, 1);
    func_ov071_02220ec0(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov071_02226dd8));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}
}
