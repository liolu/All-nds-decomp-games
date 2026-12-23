/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02111ddc();                   /* extern */
extern M2C_UNK data_021673b8;

void func_02111e8c(void) {
    *(s32 *) 0x04001000 &= 0x7FFFFFFF;
    func_02111ddc(&data_021673b8);
}
