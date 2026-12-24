/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02050b04();                   /* extern */
extern M2C_UNK data_021e1a3c;

void func_020f8548(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1888) = arg1;
    func_02050b04(&data_021e1a3c);
}
