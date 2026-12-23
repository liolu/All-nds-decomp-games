/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02058008();                    /* extern */

void func_02052dc0(void *arg0) {
    func_02058008(M2C_FIELD(arg0, s32 *, 0x18), 0xFFFF03FF & M2C_FIELD(arg0, u16 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
