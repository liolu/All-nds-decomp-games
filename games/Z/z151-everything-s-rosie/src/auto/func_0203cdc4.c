/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_020213d0();                         /* extern */
M2C_UNK func_02034078();                      /* extern */
extern M2C_UNK data_0206fd10;
extern M2C_UNK data_0206fdb0;
extern M2C_UNK data_0206fdc8;
extern M2C_UNK data_0206fde0;
extern M2C_UNK data_0206fe00;

void *func_0203cdc4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0206fd10;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0206fdb0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0206fdc8;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_0206fde0;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_0206fe00;
    func_020213d0(arg0 + 0x60);
    func_02034078(arg0);
    func_02020c9c(arg0);
    return arg0;
}
