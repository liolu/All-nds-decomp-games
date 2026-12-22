/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_020213d0();                         /* extern */
M2C_UNK func_02034078();                      /* extern */
extern M2C_UNK data_0207023c;
extern M2C_UNK data_020702dc;
extern M2C_UNK data_020702f4;
extern M2C_UNK data_0207030c;
extern M2C_UNK data_0207032c;

void *func_020414a0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0207023c;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_020702dc;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020702f4;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_0207030c;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_0207032c;
    func_020213d0(arg0 + 0x60);
    func_02034078(arg0);
    func_02020c9c(arg0);
    return arg0;
}
