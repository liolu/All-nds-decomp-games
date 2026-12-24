/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov061_02221d48();              /* extern */
s32 func_ov061_02221e24();                  /* extern */

void func_ov061_02221d1c(void *arg0) {
    func_ov061_02221d48(func_ov061_02221e24(arg0 + 0x88, 0), 0);
    func_ov061_02221d48(func_ov061_02221e24(arg0 + 0x88, 1), 1);
    M2C_FIELD(arg0, s8 *, 0xF8) = 1;
}
