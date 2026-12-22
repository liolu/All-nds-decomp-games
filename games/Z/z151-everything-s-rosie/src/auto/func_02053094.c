/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cfe4();                      /* extern */
M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_020213d0();                      /* extern */
M2C_UNK func_02021988();                      /* extern */
M2C_UNK func_020384b8();                      /* extern */
M2C_UNK func_0203e7c4();                      /* extern */
M2C_UNK func_02054ca0();                      /* extern */
extern M2C_UNK data_02072b5c;
extern M2C_UNK data_02072bfc;
extern M2C_UNK data_02072c14;
extern M2C_UNK data_02072c2c;
extern M2C_UNK data_02072c54;
extern M2C_UNK data_02072c60;

void *func_02053094(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02072b5c;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02072bfc;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02072c14;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02072c2c;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_02072c54;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_02072c60;
    func_020213d0(arg0 + 0xF0);
    func_020213d0(arg0 + 0xF4);
    func_020213d0(arg0 + 0xF8);
    func_02021988(arg0 + 0xD8);
    func_02054ca0(arg0 + 0xCC);
    func_020384b8(arg0 + 0xC0);
    func_0201cfe4(arg0 + 0xB4);
    func_0201cfe4(arg0 + 0xA8);
    func_0201cfe4(arg0 + 0x9C);
    func_0203e7c4(arg0);
    func_02020c9c(arg0);
    return arg0;
}
