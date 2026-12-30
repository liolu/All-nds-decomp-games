#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_020891fc();                      /* extern */
extern M2C_UNK data_ov042_021fe7d0;
extern M2C_UNK data_ov042_021fe80c;
extern M2C_UNK data_ov042_021fe838;
extern M2C_UNK data_ov042_021fe86c;
extern M2C_UNK data_ov042_021fe880;

void *func_ov042_021fcbc0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov042_021fe80c;
    func_02024f0c(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_ov042_021fe7d0;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov042_021fe838;
    M2C_FIELD(arg0, M2C_UNK **, 4)     = &data_ov042_021fe86c;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_ov042_021fe880;
    func_020891fc(arg0 + 0x2C4);
    func_01ff9878(arg0 + 0x420);
    return arg0;
}
