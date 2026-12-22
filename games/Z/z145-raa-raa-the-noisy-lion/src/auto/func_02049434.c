/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cff0();                      /* extern */
M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_020216a8();                      /* extern */
M2C_UNK func_02021c60();                      /* extern */
M2C_UNK func_0203e8c4();                      /* extern */
M2C_UNK func_0204b008();                      /* extern */
extern M2C_UNK data_02074cdc;
extern M2C_UNK data_02074d7c;
extern M2C_UNK data_02074d94;
extern M2C_UNK data_02074dac;
extern M2C_UNK data_02074dd4;
extern M2C_UNK data_02074de0;
extern M2C_UNK data_02074df8;

void *func_02049434(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02074cdc;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02074d7c;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02074d94;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02074dac;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_02074dd4;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_02074de0;
    M2C_FIELD(arg0, M2C_UNK **, 0x80) = &data_02074df8;
    func_020216a8(arg0 + 0xD0);
    func_020216a8(arg0 + 0xD4);
    func_020216a8(arg0 + 0xD8);
    func_02021c60(arg0 + 0xE0);
    func_0204b008(arg0 + 0xC0);
    func_0201cff0(arg0 + 0xB4);
    func_0201cff0(arg0 + 0xA8);
    func_0201cff0(arg0 + 0x9C);
    func_0203e8c4(arg0);
    func_02020f74(arg0);
    return arg0;
}
