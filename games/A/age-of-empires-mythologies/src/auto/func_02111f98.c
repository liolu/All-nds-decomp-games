/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02111eac();                   /* extern */
extern M2C_UNK data_021673b0;

void func_02111f98(void) {
    *(s32 *) 0x04000000 &= 0x7FFFFFFF;
    func_02111eac(&data_021673b0);
}
