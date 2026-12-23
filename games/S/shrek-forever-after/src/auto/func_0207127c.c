/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205914c();                  /* extern */

void func_0207127c(s32 *arg0, void *arg1) {
    s32 sp0;

    func_0205914c(&sp0, M2C_FIELD(arg1, s32 *, 0x48) + 4);
    *arg0 = sp0;
}
