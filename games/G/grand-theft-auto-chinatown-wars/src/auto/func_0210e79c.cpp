/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_0210e830(...);          
s32 func_02143940(...);       
extern M2C_UNK data_0216d358;

s32 func_0210e79c(M2C_UNK arg0) {
    s32 sp0[6];

    func_0210e830(arg0, sp0);
    if (func_02143940(sp0, &data_0216d358, 8) == 0) {
        return (s32) (1);
    }
    return (s32) (0);
}
}
