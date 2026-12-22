/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02004474();                   /* extern */
extern M2C_UNK data_020e906e;

void func_02004434(void) {
    *(s32 *) 0x04000000 &= 0xBFFFFFFF;
    func_02004474(&data_020e906e);
}
