/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005d08();                      /* extern */
M2C_UNK func_0200fd74();                      /* extern */
M2C_UNK func_02092cf0(); /* extern */
extern M2C_UNK data_ov160_022899bc;
extern M2C_UNK data_ov160_02289a24;
extern M2C_UNK func_0202a604;

void *func_0202a5a0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov160_022899bc;
    M2C_FIELD(arg0, M2C_UNK **, 0x904) = &data_ov160_02289a24;
    func_0200fd74(arg0 + 0xA30);
    func_02005d08(arg0 + 0x904);
    func_02092cf0(arg0 + 0x134, 5, 0x190, &func_0202a604);
    func_02005d08(arg0);
    return arg0;
}
