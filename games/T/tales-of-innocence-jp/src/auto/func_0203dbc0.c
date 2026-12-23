/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e404();               /* extern */
M2C_UNK func_0203449c();    /* extern */
M2C_UNK func_02034510();               /* extern */
extern M2C_UNK data_020937a8;

void func_0203dbc0(void *arg0) {
    func_0201e404(M2C_FIELD(arg0, s32 *, 0x14), 0x70, 0x70);
    func_0201e404(M2C_FIELD(arg0, s32 *, 0xC), 0x78, 0x70);
    func_0201e404(M2C_FIELD(arg0, s32 *, 0x1C), 0x80, 0x70);
    func_0201e404(M2C_FIELD(arg0, s32 *, 0x18), 0x90, 0x70);
    func_0201e404(M2C_FIELD(arg0, s32 *, 0x10), 0x98, 0x70);
    func_0201e404(M2C_FIELD(arg0, s32 *, 0x20), 0xA0, 0x70);
    func_02034510(M2C_FIELD(arg0, s32 *, 0x24), 0x4C, 0x58);
    func_0203449c(M2C_FIELD(arg0, s32 *, 0x24), &data_020937a8, 6, 2);
    func_02034510(M2C_FIELD(arg0, s32 *, 0x28), 0x8C, 0x59);
}
