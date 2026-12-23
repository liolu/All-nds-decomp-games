/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203cc40();                 /* extern */
M2C_UNK func_020eb53c(); /* extern */
M2C_UNK func_020eb768();                      /* extern */
M2C_UNK func_020ebc10();                      /* extern */
extern M2C_UNK func_01ffc9f4;

void func_020425e0(void *arg0, s32 arg1) {
    func_020eb53c(arg0, &func_01ffc9f4, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_0203cc40(arg0 + 0x4E0, 0);
    func_020ebc10(arg0 + 0x4C8);
    M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C0) = (s32) M2C_FIELD(arg0, s32 *, 0x4C4);
    func_020eb768(arg0);
}
