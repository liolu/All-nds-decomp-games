/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005d08();                      /* extern */
M2C_UNK func_0200fd74();                      /* extern */
M2C_UNK func_02092cf0(); /* extern */
extern M2C_UNK data_ov017_022883fc;
extern M2C_UNK data_ov019_022883c8;
extern M2C_UNK func_02029b28;

void *func_02029acc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov019_022883c8;
    M2C_FIELD(arg0, M2C_UNK **, 0x17C) = &data_ov017_022883fc;
    func_02092cf0(arg0 + 0x2AC, 8, 0x44, &func_02029b28);
    func_02005d08(arg0 + 0x17C);
    func_0200fd74(arg0 + 0x140);
    func_02005d08(arg0);
    return arg0;
}
