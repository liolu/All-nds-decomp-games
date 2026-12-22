/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203f498();                  /* extern */
s32 func_0203f860();                             /* extern */

void func_020b6c44(s32 arg0) {
    s32 sp0;

    sp0 = func_0203f860(arg0 + 0x1C0) + 1;
    func_0203f498(arg0 + 0x1C0, &sp0);
}
