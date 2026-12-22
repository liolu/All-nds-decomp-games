/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_020213d0();                         /* extern */
M2C_UNK func_02034078();                      /* extern */
extern M2C_UNK data_0206fb78;
extern M2C_UNK data_0206fc18;
extern M2C_UNK data_0206fc30;
extern M2C_UNK data_0206fc48;
extern M2C_UNK data_0206fc68;

void *func_0203c968(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0206fb78;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0206fc18;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0206fc30;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_0206fc48;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_0206fc68;
    func_020213d0(arg0 + 0x60);
    func_02034078(arg0);
    func_02020c9c(arg0);
    return arg0;
}
