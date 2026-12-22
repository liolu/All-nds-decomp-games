/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cff0();                      /* extern */
M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_020216a8();                      /* extern */
M2C_UNK func_02021c60();                      /* extern */
M2C_UNK func_020385bc();                      /* extern */
M2C_UNK func_0203e8c4();                      /* extern */
M2C_UNK func_0205a994();                      /* extern */
extern M2C_UNK data_02076850;
extern M2C_UNK data_020768f0;
extern M2C_UNK data_02076908;
extern M2C_UNK data_02076920;
extern M2C_UNK data_02076948;
extern M2C_UNK data_02076954;

void *func_02058d80(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02076850;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_020768f0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02076908;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02076920;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_02076948;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_02076954;
    func_020216a8(arg0 + 0xF0);
    func_020216a8(arg0 + 0xF4);
    func_020216a8(arg0 + 0xF8);
    func_02021c60(arg0 + 0xD8);
    func_0205a994(arg0 + 0xCC);
    func_020385bc(arg0 + 0xC0);
    func_0201cff0(arg0 + 0xB4);
    func_0201cff0(arg0 + 0xA8);
    func_0201cff0(arg0 + 0x9C);
    func_0203e8c4(arg0);
    func_02020f74(arg0);
    return arg0;
}
