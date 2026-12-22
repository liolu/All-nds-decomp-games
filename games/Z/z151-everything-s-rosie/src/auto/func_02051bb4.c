/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cfe4();                      /* extern */
M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_020213d0();                         /* extern */
M2C_UNK func_0203e7c4();                      /* extern */
M2C_UNK func_02040930();                      /* extern */
extern M2C_UNK data_0207298c;
extern M2C_UNK data_02072a2c;
extern M2C_UNK data_02072a44;
extern M2C_UNK data_02072a5c;
extern M2C_UNK data_02072a84;
extern M2C_UNK data_02072a90;
extern M2C_UNK data_02072aa0;

void *func_02051bb4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0207298c;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02072a2c;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02072a44;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02072a5c;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_02072a84;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_02072a90;
    M2C_FIELD(arg0, M2C_UNK **, 0x80) = &data_02072aa0;
    func_020213d0(arg0 + 0xAC);
    func_0201cfe4(arg0 + 0x9C);
    func_02040930(arg0 + 0x90);
    func_0203e7c4(arg0);
    func_02020c9c(arg0);
    return arg0;
}
