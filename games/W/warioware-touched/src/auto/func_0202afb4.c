/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005d08();                      /* extern */
M2C_UNK func_0200fd74();                      /* extern */
M2C_UNK func_02092cf0(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *)); /* extern */
extern M2C_UNK data_ov034_02288e7c;
extern M2C_UNK data_ov034_02288ee4;

void *func_0202afb4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov034_02288e7c;
    M2C_FIELD(arg0, M2C_UNK **, 0x12C) = &data_ov034_02288ee4;
    func_02092cf0(arg0 + 0x29C, 8, 0x2C, func_0200fd74);
    func_0200fd74(arg0 + 0x270);
    func_02005d08(arg0 + 0x12C);
    func_02005d08(arg0);
    return arg0;
}
