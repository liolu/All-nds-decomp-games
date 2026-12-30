#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
extern M2C_UNK data_ov042_02201c90;
extern M2C_UNK data_ov042_02201ccc;
extern M2C_UNK data_ov042_02201cf8;
extern M2C_UNK data_ov042_02201d2c;
extern M2C_UNK data_ov042_02201d40;

void *func_ov042_02200080(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov042_02201ccc;
    func_02025e30(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_ov042_02201c90;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov042_02201cf8;
    M2C_FIELD(arg0, M2C_UNK **, 4)     = &data_ov042_02201d2c;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_ov042_02201d40;
    func_0208a5c0(arg0 + 0x2C4);
    func_01ff9878(arg0 + 0x420);
    return arg0;
}
