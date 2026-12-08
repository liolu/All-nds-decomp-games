/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02010560();
M2C_UNK func_02010574();
extern M2C_UNK data_0203c414;

void func_0201681c(s32 arg0) {
    M2C_UNK t;

    t                                     = func_02010560();
    M2C_FIELD(&data_0203c414, s32 *, 0x0) = arg0;
    func_02010574(t);
}
