/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_020216a8();                      /* extern */
M2C_UNK func_0203e8c4();                      /* extern */
M2C_UNK func_02041258();                      /* extern */
extern M2C_UNK data_02076b00;
extern M2C_UNK data_02076ba0;
extern M2C_UNK data_02076bb8;
extern M2C_UNK data_02076bd0;
extern M2C_UNK data_02076bf8;
extern M2C_UNK data_02076c04;
extern M2C_UNK data_02076c1c;

void *func_0205af68(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02076b00;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02076ba0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02076bb8;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02076bd0;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_02076bf8;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_02076c04;
    M2C_FIELD(arg0, M2C_UNK **, 0x80) = &data_02076c1c;
    func_020216a8(arg0 + 0x94);
    func_020216a8(arg0 + 0xA4);
    func_02041258(arg0 + 0x98);
    func_0203e8c4(arg0);
    func_02020f74(arg0);
    return arg0;
}
