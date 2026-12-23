/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203f330();              /* extern */
extern M2C_UNK data_021b355c;
extern M2C_UNK data_021b3580;

void func_0203e158(s32 arg0) {
    M2C_FIELD(&data_021b355c, s32 *, 0x2C) = 0xE;
    func_0203f330(&data_021b3580, arg0);
}
