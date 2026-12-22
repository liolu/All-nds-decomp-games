/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005da0();       /* extern */
M2C_UNK func_0200c8d8();                      /* extern */
M2C_UNK func_0200ec08();                      /* extern */
M2C_UNK func_0200fda8();                      /* extern */
extern M2C_UNK data_020c61b4;
extern M2C_UNK data_021129cc;
extern M2C_UNK data_021129fc;

void *func_02038e40(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c61b4;
    func_02005da0(arg0 + 8, 0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021129cc;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_021129fc;
    M2C_FIELD(arg0, s32 *, 0x134)  = 0;
    func_0200fda8(arg0 + 0x164);
    func_0200fda8(arg0 + 0x190);
    func_0200fda8(arg0 + 0x1BC);
    func_0200fda8(arg0 + 0x1EC);
    func_0200fda8(arg0 + 0x218);
    func_0200fda8(arg0 + 0x244);
    func_0200fda8(arg0 + 0x270);
    func_0200fda8(arg0 + 0x29C);
    func_0200c8d8(arg0 + 0x334);
    func_0200c8d8(arg0 + 0x350);
    func_0200ec08(arg0 + 0x36C);
    func_0200ec08(arg0 + 0x38C);
    M2C_FIELD(arg0, s8 *, 0x15C) = 1;
    M2C_FIELD(arg0, s8 *, 0x15D) = 0;
    M2C_FIELD(arg0, s8 *, 0x15E) = 0;
    return arg0;
}
