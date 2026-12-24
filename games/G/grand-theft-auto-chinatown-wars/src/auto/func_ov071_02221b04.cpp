/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020a1988(...);                             
M2C_UNK func_020a22a0(...);          
M2C_UNK func_020a3818(...);        
M2C_UNK func_020abd84(...);   
M2C_UNK func_020abdb8(...);              
M2C_UNK func_ov071_02221b48(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov071_02225d04;

void func_ov071_02221b04(s32 arg0) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov071_02225d04);
    func_020abd84(&data_021ec67c, sp0, 1);
    func_020abdb8(&data_021ec67c, 0xB4);
    func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    func_ov071_02221b48(arg0);
}
}
