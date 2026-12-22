/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_020213d0();                      /* extern */
M2C_UNK func_0203e7c4();                      /* extern */
M2C_UNK func_02040930();                      /* extern */
extern M2C_UNK data_02072e00;
extern M2C_UNK data_02072ea0;
extern M2C_UNK data_02072eb8;
extern M2C_UNK data_02072ed0;
extern M2C_UNK data_02072ef8;
extern M2C_UNK data_02072f04;
extern M2C_UNK data_02072f1c;

void *func_02055284(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02072e00;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02072ea0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02072eb8;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02072ed0;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_02072ef8;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_02072f04;
    M2C_FIELD(arg0, M2C_UNK **, 0x80) = &data_02072f1c;
    func_020213d0(arg0 + 0x94);
    func_020213d0(arg0 + 0xA4);
    func_02040930(arg0 + 0x98);
    func_0203e7c4(arg0);
    func_02020c9c(arg0);
    return arg0;
}
