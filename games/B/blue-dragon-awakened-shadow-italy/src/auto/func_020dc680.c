#include "m2c.h"

M2C_UNK func_0207d4cc();                      /* extern */
M2C_UNK func_02090ab8();                      /* extern */
M2C_UNK func_02090ca4();                      /* extern */
M2C_UNK func_020dbea0();                            /* extern */
M2C_UNK func_ov000_021bb254();                /* extern */
extern M2C_UNK data_02101738;
extern M2C_UNK data_ov000_021eb478;
extern M2C_UNK data_ov000_021eb554;

void *func_020dc680(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02101738;
    func_020dbea0();
    func_ov000_021bb254(arg0 + 0x18);
    M2C_FIELD(arg0, M2C_UNK **, 0x80) = &data_ov000_021eb478;
    func_02090ca4(arg0 + 0x80);
    func_02090ab8(arg0 + 0x80);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_ov000_021eb554;
    func_02090ca4(arg0 + 0x18);
    func_02090ab8(arg0 + 0x18);
    func_0207d4cc(arg0);
    return arg0;
}
