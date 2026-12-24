/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020367bc();                    /* extern */
extern M2C_UNK data_027e06f8;

void func_02050630(s32 arg0) {
    func_020367bc(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (arg0 * 4))), 0x7F);
}
