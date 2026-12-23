/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02048f20();                      /* extern */

void func_020ce010(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x3C4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C8);
    func_02048f20(arg0 + 0x498);
    func_02048f20(arg0 + 0x4C8);
}
