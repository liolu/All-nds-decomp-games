/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02133e34();                   /* extern */
extern M2C_UNK data_021f944e;

void func_02133f00(void) {
    *(s32 *) 0x04000000 &= 0xBFFFFFFF;
    func_02133e34(&data_021f944e);
}
