/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02111ddc();                   /* extern */
extern M2C_UNK data_021673ae;

void func_02111dfc(void) {
    *(s32 *) 0x04000000 &= 0xBFFFFFFF;
    func_02111ddc(&data_021673ae);
}
