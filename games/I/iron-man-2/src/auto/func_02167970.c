/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02167930();                   /* extern */
extern M2C_UNK data_021b6158;

void func_02167970(void) {
    *(s32 *) 0x04000000 &= 0x7FFFFFFF;
    func_02167930(&data_021b6158);
}
