/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020aca90(...);         
M2C_UNK func_020b400c(...);        
extern M2C_UNK data_021ec67c;

void func_ov060_02223f64(s32 arg0) {
    s32 sp0[2];

    func_020b400c(sp0, &data_021ec67c);
    func_020aca90(arg0 + 0x1C, sp0, 0x20100000);
    func_020a2660(sp0);
}
}
