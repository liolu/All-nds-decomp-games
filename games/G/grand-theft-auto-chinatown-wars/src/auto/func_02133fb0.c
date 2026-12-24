/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02133e34();                   /* extern */
extern M2C_UNK data_021f9456;

void func_02133fb0(void) {
    *(s32 *) 0x04001000 &= 0xBFFFFFFF;
    func_02133e34(&data_021f9456);
}
