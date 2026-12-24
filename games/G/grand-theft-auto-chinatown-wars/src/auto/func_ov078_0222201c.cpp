/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov078_02222054(...);                      
M2C_UNK func_ov078_022220d8(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov078_022315a0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_0222201c(s32 arg0) {
    s32 sp0[2];

    func_ov078_02222054();
    func_ov078_022220d8(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_022315a0));
    func_020b61e8(&data_021ebfe2, 7, sp0);
    func_02002a58(sp0);
}
}
