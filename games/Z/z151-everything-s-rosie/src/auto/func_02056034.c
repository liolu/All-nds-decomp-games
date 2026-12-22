/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cfe4();                      /* extern */
M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_020213d0();                      /* extern */
M2C_UNK func_0203e7c4();                      /* extern */
M2C_UNK func_02040930();                      /* extern */
extern M2C_UNK data_02072fb4;
extern M2C_UNK data_02073054;
extern M2C_UNK data_0207306c;
extern M2C_UNK data_02073084;
extern M2C_UNK data_020730ac;
extern M2C_UNK data_020730b8;

void *func_02056034(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02072fb4;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02073054;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0207306c;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02073084;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_020730ac;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_020730b8;
    func_020213d0(arg0 + 0xA8);
    func_020213d0(arg0 + 0xB0);
    func_020213d0(arg0 + 0xAC);
    func_0201cfe4(arg0 + 0x98);
    func_02040930(arg0 + 0x8C);
    func_0203e7c4(arg0);
    func_02020c9c(arg0);
    return arg0;
}
