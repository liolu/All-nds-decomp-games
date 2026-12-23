/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02021c30();                         /* extern */
extern M2C_UNK data_020a8714;

void func_02021c1c(s32 arg0) {
    func_02021c30(*((M2C_UNK *) ((s8 *) &data_020a8714 + ((arg0 - 0xC3) * 4))));
}
