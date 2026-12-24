/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6c74();                /* extern */
extern M2C_UNK data_027e06f8;

s32 func_020ad8e8(M2C_UNK arg0, s32 arg1) {
    func_020a6c74(arg0, *((M2C_UNK *) ((s8 *) &data_027e06f8 + (arg1 * 4))));
    return 1;
}
