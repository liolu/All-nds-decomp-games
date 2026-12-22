#include "m2c.h"

M2C_UNK func_0207d4cc();                      /* extern */
M2C_UNK func_02090ab8();                      /* extern */
M2C_UNK func_02090ca4();                      /* extern */
M2C_UNK func_020dd1cc();                            /* extern */
M2C_UNK func_ov000_021bb254();                /* extern */
extern M2C_UNK data_02101804;
extern M2C_UNK data_ov000_021eb478;
extern M2C_UNK data_ov000_021eb554;

void *func_020dd8a8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02101804;
    func_020dd1cc();
    func_ov000_021bb254(arg0 + 0x14);
    M2C_FIELD(arg0, M2C_UNK **, 0x7C) = &data_ov000_021eb478;
    func_02090ca4(arg0 + 0x7C);
    func_02090ab8(arg0 + 0x7C);
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_ov000_021eb554;
    func_02090ca4(arg0 + 0x14);
    func_02090ab8(arg0 + 0x14);
    func_0207d4cc(arg0);
    return arg0;
}
