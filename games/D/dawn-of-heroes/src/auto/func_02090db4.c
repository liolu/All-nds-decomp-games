/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02090d74();                   /* extern */
extern M2C_UNK data_020c902a;

void func_02090db4(void) {
    *(s32 *) 0x04000000 &= 0xBFFFFFFF;
    func_02090d74(&data_020c902a);
}
