/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02044c00();                   /* extern */
extern M2C_UNK data_02107a22;

void func_02044c40(void) {
    *(s32 *) 0x04000000 &= 0xBFFFFFFF;
    func_02044c00(&data_02107a22);
}
