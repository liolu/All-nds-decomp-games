/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
s32 func_ov060_022260dc(...);                  
M2C_UNK func_ov060_02226abc(...);        
M2C_UNK func_ov060_02226ac8(...); 
extern M2C_UNK data_ov060_02228a00;

void func_ov060_02226a84(s32 arg0) {
    s32 sp4[2];

    func_ov060_02226abc(sp4, arg0 + 0xAC);
    func_ov060_02226ac8(func_ov060_022260dc(arg0 + 0xFC, 0), sp4, &data_ov060_02228a00, 6, 0);
    func_02016c68(sp4);
}
}
