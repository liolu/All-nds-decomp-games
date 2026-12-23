/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020125bc();                 /* extern */
extern M2C_UNK data_020a923c;

void func_020260d0(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x4C) = arg1;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        func_020125bc(arg0 + 4, *((M2C_UNK *) ((s8 *) &data_020a923c + (M2C_FIELD(arg0, s32 *, 0x44) * 4))));
        return;
    }
    func_020125bc(arg0 + 4, *((M2C_UNK *) ((s8 *) &data_020a923c + (M2C_FIELD(arg0, s32 *, 0x44) * 4))) + 2);
}
