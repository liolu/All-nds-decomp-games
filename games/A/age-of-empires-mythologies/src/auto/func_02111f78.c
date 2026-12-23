/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02111eac();                   /* extern */
extern M2C_UNK data_021673ae;

void func_02111f78(void) {
    *(s32 *) 0x04000000 &= 0xBFFFFFFF;
    func_02111eac(&data_021673ae);
}
