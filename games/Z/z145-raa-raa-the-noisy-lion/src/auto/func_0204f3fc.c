/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cff0();                      /* extern */
M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_020216a8();                         /* extern */
M2C_UNK func_02021c60();                      /* extern */
M2C_UNK func_020385bc();                      /* extern */
M2C_UNK func_0203e8c4();                      /* extern */
extern M2C_UNK data_02075604;
extern M2C_UNK data_020756a4;
extern M2C_UNK data_020756bc;
extern M2C_UNK data_020756d4;
extern M2C_UNK data_020756fc;
extern M2C_UNK data_02075708;

void *func_0204f3fc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02075604;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_020756a4;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020756bc;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020756d4;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_020756fc;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_02075708;
    func_020216a8(arg0 + 0xE8);
    func_02021c60(arg0 + 0xCC);
    func_020385bc(arg0 + 0xB0);
    func_0201cff0(arg0 + 0xA4);
    func_0201cff0(arg0 + 0x98);
    func_0201cff0(arg0 + 0x8C);
    func_0203e8c4(arg0);
    func_02020f74(arg0);
    return arg0;
}
