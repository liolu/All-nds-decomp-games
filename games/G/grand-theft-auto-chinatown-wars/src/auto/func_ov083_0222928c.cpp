/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020abf64(...);                    
M2C_UNK func_020abf90(...);                    
M2C_UNK func_020ac720(...);         
M2C_UNK func_020af454(...);                            
extern M2C_UNK data_ov083_0222ca94;

void func_ov083_0222928c(s32 arg0) {
    s32 sp0[3];

    func_020af454();
    func_020abf64(arg0 + 0x44, 0);
    func_020abf90(arg0 + 0x44, 1);
    func_020a3818(sp0, &data_ov083_0222ca94);
    func_020ac720(arg0 + 0x44, sp0, 0x100000);
}
}
