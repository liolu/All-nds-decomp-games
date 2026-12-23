/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020245b8();                 /* extern */
extern M2C_UNK data_020b9a00;

void func_020054a8(s32 arg0, s32 arg1) {
    func_020245b8(arg1, (M2C_UNK *) ((s8 *) &data_020b9a00 + ((arg0 - 0xC4) * 5)));
}
