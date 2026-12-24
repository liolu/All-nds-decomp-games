/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02114f08(...);         
M2C_UNK func_0213506c(...);        
extern M2C_UNK data_0216dbbc;

void func_02114f24(s32 arg0, s32 arg1) {
    s32 sp0[4];

    func_0213506c(sp0, &data_0216dbbc);
    func_02114f08(arg0, arg1, sp0);
}
}
