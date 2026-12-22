/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_020213d0();                         /* extern */
M2C_UNK func_02034078();                      /* extern */
extern M2C_UNK data_0206ff00;
extern M2C_UNK data_0206ffa0;
extern M2C_UNK data_0206ffb8;
extern M2C_UNK data_0206ffd0;
extern M2C_UNK data_0206fff8;
extern M2C_UNK data_02070004;

void *func_0203e74c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0206ff00;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0206ffa0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0206ffb8;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_0206ffd0;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_0206fff8;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_02070004;
    func_020213d0(arg0 + 0x64);
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    func_02034078(arg0);
    func_02020c9c(arg0);
    return arg0;
}
