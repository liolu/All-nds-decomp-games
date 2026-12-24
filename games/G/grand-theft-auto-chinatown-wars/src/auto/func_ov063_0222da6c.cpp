/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a2a3c(...);            
M2C_UNK func_020af2dc(...);                            
M2C_UNK func_020b4020(...);           
M2C_UNK func_ov063_02220bf4(...);             
extern M2C_UNK data_ov063_0222f9d8;

s8 *func_ov063_0222da6c(s8 *arg0) {
    s32 sp0[2];

    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_ov063_0222f9d8);
    func_ov063_02220bf4(arg0 + 0x1C);
    func_020a2a3c(arg0 + 0x28, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (-1);
    func_ov063_02220bf4(sp0);
    func_020b4020(arg0 + 0x1C, sp0);
    func_020a2660(sp0);
    return (s8 *) (arg0);
}
}
