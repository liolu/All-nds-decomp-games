/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020028e8();                      /* extern */
M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b5a6c();                      /* extern */
M2C_UNK func_ov036_02220cbc();                /* extern */
extern M2C_UNK data_ov036_02227e88;

void *func_ov036_022263d4(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov036_02227e88;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = -1;
    func_020a297c(arg0 + 0x24);
    func_020b5a6c(arg0 + 0x40);
    func_020b5a6c(arg0 + 0x44);
    func_020028e8(arg0 + 0x50);
    func_020028e8(arg0 + 0x54);
    func_020028e8(arg0 + 0x58);
    func_020028e8(arg0 + 0x5C);
    func_020a14b8(arg0 + 0x64);
    func_020aa740(arg0 + 0x6C);
    func_020aa740(arg0 + 0x78);
    func_ov036_02220cbc(arg0 + 0x84);
    return arg0;
}
