/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_020213d0();                      /* extern */
M2C_UNK func_02034078();                      /* extern */
M2C_UNK func_020384b8();                      /* extern */
extern M2C_UNK data_02070908;
extern M2C_UNK data_020709a8;
extern M2C_UNK data_020709c0;
extern M2C_UNK data_020709d8;
extern M2C_UNK data_020709f8;
extern M2C_UNK data_02070a04;

void *func_02044aa4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02070908;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_020709a8;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020709c0;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020709d8;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_020709f8;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_02070a04;
    func_020213d0(arg0 + 0x68);
    func_020213d0(arg0 + 0x6C);
    func_020213d0(arg0 + 0x70);
    func_020384b8(arg0 + 0x74);
    func_02034078(arg0);
    func_02020c9c(arg0);
    return arg0;
}
