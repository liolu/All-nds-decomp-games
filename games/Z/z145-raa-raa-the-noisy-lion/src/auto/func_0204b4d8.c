/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cff0();                      /* extern */
M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_020216a8();                         /* extern */
M2C_UNK func_0203e8c4();                      /* extern */
M2C_UNK func_0204c328();                      /* extern */
extern M2C_UNK data_02074f1c;
extern M2C_UNK data_02074fbc;
extern M2C_UNK data_02074fd4;
extern M2C_UNK data_02074fec;
extern M2C_UNK data_02075014;
extern M2C_UNK data_02075020;

void *func_0204b4d8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02074f1c;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02074fbc;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02074fd4;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02074fec;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_02075014;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_02075020;
    func_020216a8(arg0 + 0x88);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    func_0201cff0(arg0 + 0x9C);
    func_0204c328(arg0 + 0x90);
    func_0203e8c4(arg0);
    func_02020f74(arg0);
    return arg0;
}
