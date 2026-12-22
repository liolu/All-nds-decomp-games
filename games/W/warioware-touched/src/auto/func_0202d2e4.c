/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005d08();                      /* extern */
M2C_UNK func_0200fd74();                      /* extern */
M2C_UNK func_02092cf0(); /* extern */
extern M2C_UNK data_ov160_02289988;
extern M2C_UNK data_ov160_022899f0;
extern M2C_UNK func_0202d354;

void *func_0202d2e4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_ov160_02289988;
    M2C_FIELD(arg0, M2C_UNK **, 0x10A8) = &data_ov160_022899f0;
    func_0200fd74(arg0 + 0x11D4);
    func_02005d08(arg0 + 0x10A8);
    func_02092cf0(arg0 + 0x130, 9, 0x1B8, &func_0202d354);
    func_02005d08(arg0);
    return arg0;
}
