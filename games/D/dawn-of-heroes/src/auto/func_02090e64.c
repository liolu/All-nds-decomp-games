/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02090d74();                   /* extern */
extern M2C_UNK data_020c9034;

void func_02090e64(void) {
    *(s32 *) 0x04001000 &= 0x7FFFFFFF;
    func_02090d74(&data_020c9034);
}
