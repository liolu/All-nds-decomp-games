/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8b74();               /* extern */
M2C_UNK func_01ffa584();                            /* extern */
M2C_UNK func_02078d48();                         /* extern */
M2C_UNK func_0207c418();                            /* extern */
M2C_UNK func_0207cc94();                      /* extern */
extern s32 data_020c0210;

void func_0207c4ac(s32 arg0, void *arg1) {
    func_01ffa584();
    M2C_FIELD((void *) 0x04000440, s32 *, 0)    = 2;
    M2C_FIELD((void *) 0x04000440, s32 *, 0x14) = 0;
    func_02078d48(data_020c0210 + 4);
    func_0207cc94(arg1);
    func_0207c418();
    func_01ff8b74(arg0 + 0x14, M2C_FIELD(arg1, s32 *, 0x180), M2C_FIELD(arg1, s32 *, 0x184));
}
