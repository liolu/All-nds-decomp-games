/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203eeec(); /* extern */
M2C_UNK func_0203f100();                      /* extern */
M2C_UNK func_0203f4f8();                      /* extern */
M2C_UNK func_02051408();                 /* extern */
extern M2C_UNK func_02051334;

void func_0205090c(void *arg0, s32 arg1) {
    func_0203eeec(arg0, &func_02051334, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_02051408(arg0 + 0x4E0, 0);
    func_0203f4f8(arg0 + 0x4C8);
    M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C0) = (s32) M2C_FIELD(arg0, s32 *, 0x4C4);
    func_0203f100(arg0);
}
