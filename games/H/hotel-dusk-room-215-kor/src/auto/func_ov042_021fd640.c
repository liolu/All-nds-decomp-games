#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02089acc();                      /* extern */
extern M2C_UNK data_020ebd8c;
extern M2C_UNK data_020eb968;
extern M2C_UNK data_ov042_021ff244;
extern M2C_UNK data_ov042_021ff278;
extern M2C_UNK data_ov042_021ff28c;

void *func_ov042_021fd640(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb968;
    func_020257d4(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_020ebd8c;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov042_021ff244;
    M2C_FIELD(arg0, M2C_UNK **, 4)     = &data_ov042_021ff278;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_ov042_021ff28c;
    func_02089acc(arg0 + 0x2C4);
    func_01ff9878(arg0 + 0x420);
    return arg0;
}
