#include "m2c.h"

M2C_UNK func_ov004_020c4be4(s32);                   /* extern */
M2C_UNK func_ov004_020c6858();                      /* extern */
extern M2C_UNK data_ov004_020ca964;

M2C_UNK **func_ov004_020c69e8(M2C_UNK **arg0) {
    func_ov004_020c6858();
    *arg0 = &data_ov004_020ca964;
    func_ov004_020c4be4((u8 *) arg0 + 0x10);
    return arg0;
}
