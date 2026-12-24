/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02136e14();
extern M2C_UNK data_02158b7c;

s32 func_0200b9d4(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_02158b7c;
    func_02136e14(arg0 + 4, 0, 0x200);
    return arg0;
}
