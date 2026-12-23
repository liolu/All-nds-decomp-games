/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02167930();                   /* extern */
extern M2C_UNK data_021b615e;

void func_021679e0(void) {
    *(s32 *) 0x04001000 &= 0xBFFFFFFF;
    func_02167930(&data_021b615e);
}
