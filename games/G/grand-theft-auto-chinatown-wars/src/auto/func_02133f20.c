/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02133e34();                   /* extern */
extern M2C_UNK data_021f9450;

void func_02133f20(void) {
    *(s32 *) 0x04000000 &= 0x7FFFFFFF;
    func_02133e34(&data_021f9450);
}
