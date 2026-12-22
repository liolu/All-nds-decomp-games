/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cff0();                      /* extern */
M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_020216a8();                         /* extern */
M2C_UNK func_0203e8c4();                      /* extern */
M2C_UNK func_02041258();                      /* extern */
extern M2C_UNK data_02076680;
extern M2C_UNK data_02076720;
extern M2C_UNK data_02076738;
extern M2C_UNK data_02076750;
extern M2C_UNK data_02076778;
extern M2C_UNK data_02076784;
extern M2C_UNK data_02076794;

void *func_0205788c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02076680;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02076720;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02076738;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02076750;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_02076778;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_02076784;
    M2C_FIELD(arg0, M2C_UNK **, 0x80) = &data_02076794;
    func_020216a8(arg0 + 0xAC);
    func_0201cff0(arg0 + 0x9C);
    func_02041258(arg0 + 0x90);
    func_0203e8c4(arg0);
    func_02020f74(arg0);
    return arg0;
}
