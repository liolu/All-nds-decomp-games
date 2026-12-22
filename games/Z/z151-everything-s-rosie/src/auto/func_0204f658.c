/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cfe4();                      /* extern */
M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_0203e7c4();                      /* extern */
M2C_UNK func_0204f6dc();                         /* extern */
extern M2C_UNK data_020722ac;
extern M2C_UNK data_0207234c;
extern M2C_UNK data_02072364;
extern M2C_UNK data_0207237c;
extern M2C_UNK data_020723a4;
extern M2C_UNK data_020723b0;
extern M2C_UNK data_020723c0;

void *func_0204f658(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020722ac;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0207234c;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02072364;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_0207237c;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_020723a4;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_020723b0;
    M2C_FIELD(arg0, M2C_UNK **, 0x80) = &data_020723c0;
    func_0204f6dc(arg0 + 0x84);
    func_0201cfe4(arg0 + 0x88);
    func_0203e7c4(arg0);
    func_02020c9c(arg0);
    return arg0;
}
