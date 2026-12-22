/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005d08();                      /* extern */
M2C_UNK func_0200fd74();                      /* extern */
M2C_UNK func_02092cf0(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *)); /* extern */
extern M2C_UNK data_ov034_02288eb0;
extern M2C_UNK data_ov034_02288ee4;

void *func_0202b010(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov034_02288eb0;
    M2C_FIELD(arg0, M2C_UNK **, 0x130) = &data_ov034_02288ee4;
    func_02092cf0(arg0 + 0x2A0, 8, 0x2C, func_0200fd74);
    func_0200fd74(arg0 + 0x274);
    func_02005d08(arg0 + 0x130);
    func_02005d08(arg0);
    return arg0;
}
