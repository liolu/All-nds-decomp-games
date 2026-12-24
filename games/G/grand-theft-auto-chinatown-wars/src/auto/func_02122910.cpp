/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_021228e8(...);         
M2C_UNK func_0213506c(...);        
extern M2C_UNK data_02170898;

void func_02122910(s32 arg0, s32 arg1) {
    s32 sp0[5];

    func_0213506c(sp0, &data_02170898);
    func_021228e8(arg0, arg1, sp0);
}
}
