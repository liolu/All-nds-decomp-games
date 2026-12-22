/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02004474();                   /* extern */
extern M2C_UNK data_020e9078;

void func_02004384(void) {
    *(s32 *) 0x04001000 &= 0x7FFFFFFF;
    func_02004474(&data_020e9078);
}
