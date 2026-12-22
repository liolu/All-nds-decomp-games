/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_020216a8();                         /* extern */
M2C_UNK func_0203415c();                      /* extern */
extern M2C_UNK data_02074394;
extern M2C_UNK data_02074434;
extern M2C_UNK data_0207444c;
extern M2C_UNK data_02074464;
extern M2C_UNK data_02074484;
extern M2C_UNK data_0207449c;

void *func_02046024(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02074394;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02074434;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0207444c;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02074464;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_02074484;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_0207449c;
    func_020216a8(arg0 + 0x64);
    func_0203415c(arg0);
    func_02020f74(arg0);
    return arg0;
}
