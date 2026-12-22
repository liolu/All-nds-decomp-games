/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005d08();                      /* extern */
M2C_UNK func_02007054();                      /* extern */
M2C_UNK func_0200c8a4();                      /* extern */
M2C_UNK func_0200ebd4();                      /* extern */
M2C_UNK func_0200fd74();                      /* extern */
extern M2C_UNK data_020c61b4;
extern M2C_UNK data_021129cc;
extern M2C_UNK data_021129fc;

void *func_02038cd8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021129cc;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_021129fc;
    func_0200ebd4(arg0 + 0x38C);
    func_0200ebd4(arg0 + 0x36C);
    func_0200c8a4(arg0 + 0x350);
    func_0200c8a4(arg0 + 0x334);
    func_0200fd74(arg0 + 0x29C);
    func_0200fd74(arg0 + 0x270);
    func_0200fd74(arg0 + 0x244);
    func_0200fd74(arg0 + 0x218);
    func_0200fd74(arg0 + 0x1EC);
    func_0200fd74(arg0 + 0x1BC);
    func_0200fd74(arg0 + 0x190);
    func_0200fd74(arg0 + 0x164);
    if (M2C_FIELD(arg0, s32 *, 0x134) != 0) {
        func_02007054();
    }
    func_02005d08(arg0 + 8);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c61b4;
    func_02007054(arg0);
    return arg0;
}
