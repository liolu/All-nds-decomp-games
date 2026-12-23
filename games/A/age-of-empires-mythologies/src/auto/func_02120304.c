/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02115554();               /* extern */
extern M2C_UNK data_02170484;

void func_02120304(s32 arg0) {
    M2C_FIELD(&data_02170484, s32 *, 4) = arg0;
    func_02115554(arg0, 0, 0x21C);
}
