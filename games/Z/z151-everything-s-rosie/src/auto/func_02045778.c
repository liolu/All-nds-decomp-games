/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_020213d0();                         /* extern */
M2C_UNK func_02034078();                      /* extern */
extern M2C_UNK data_02070e50;
extern M2C_UNK data_02070ef0;
extern M2C_UNK data_02070f08;
extern M2C_UNK data_02070f20;
extern M2C_UNK data_02070f40;
extern M2C_UNK data_02070f58;

void *func_02045778(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02070e50;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02070ef0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02070f08;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02070f20;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_02070f40;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_02070f58;
    func_020213d0(arg0 + 0x64);
    func_02034078(arg0);
    func_02020c9c(arg0);
    return arg0;
}
