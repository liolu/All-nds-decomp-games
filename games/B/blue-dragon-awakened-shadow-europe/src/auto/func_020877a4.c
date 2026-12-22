#include "m2c.h"

M2C_UNK func_02090ab8();                      /* extern */
M2C_UNK func_02090ca4();                      /* extern */
M2C_UNK func_02097e8c();                            /* extern */
M2C_UNK func_ov000_021bb254();                /* extern */
extern M2C_UNK data_ov000_021eb478;
extern M2C_UNK data_ov000_021eb554;

void func_020877a4(void *arg0) {
    func_02097e8c();
    func_ov000_021bb254(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x68) = &data_ov000_021eb478;
    func_02090ca4(arg0 + 0x68);
    func_02090ab8(arg0 + 0x68);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_021eb554;
    func_02090ca4(arg0);
    func_02090ab8(arg0);
}
