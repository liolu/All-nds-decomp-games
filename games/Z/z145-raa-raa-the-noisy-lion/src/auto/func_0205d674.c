/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cff0();                      /* extern */
M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_020216a8();                      /* extern */
M2C_UNK func_02021c60();                      /* extern */
M2C_UNK func_0203e8c4();                      /* extern */
M2C_UNK func_0204c328();                      /* extern */
extern M2C_UNK data_02076f68;
extern M2C_UNK data_02077008;
extern M2C_UNK data_02077020;
extern M2C_UNK data_02077038;
extern M2C_UNK data_02077060;
extern M2C_UNK data_0207706c;

void *func_0205d674(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02076f68;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02077008;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02077020;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02077038;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_02077060;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_0207706c;
    func_020216a8(arg0 + 0x8C);
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    func_020216a8(arg0 + 0x88);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    func_02021c60(arg0 + 0xD4);
    func_0201cff0(arg0 + 0xC8);
    func_0201cff0(arg0 + 0xB8);
    func_0201cff0(arg0 + 0xAC);
    func_0204c328(arg0 + 0xA0);
    func_0201cff0(arg0 + 0x94);
    func_0203e8c4(arg0);
    func_02020f74(arg0);
    return arg0;
}
