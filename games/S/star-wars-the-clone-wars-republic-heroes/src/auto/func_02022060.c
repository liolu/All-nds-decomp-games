/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020202c8();                 /* extern */
s32 func_02021bcc();                             /* extern */

void func_02022060(void *arg0) {
    func_020202c8(arg0, func_02021bcc(M2C_FIELD(arg0, s32 *, 0x7C)));
}
