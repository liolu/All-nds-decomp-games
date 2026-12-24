/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c80(...);                      
M2C_UNK func_020af454(...);                      
M2C_UNK func_020b61e8(...);   
s32 func_ov063_02222e38(...);                          
M2C_UNK func_ov063_02224168(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov063_0222f130;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_02224090(s8 *arg0) {
    s32 sp0[2];

    if (func_ov063_02222e38() > (s32) M2C_FIELD(arg0, s32 *, 0x24)) {
        func_020af454(arg0);
        func_02016c80(arg0 + 0x28);
        func_ov063_02224168(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222f130));
    func_020b61e8(&data_021ebfe2, 2, sp0);
    func_02002a58(sp0);
}
}
