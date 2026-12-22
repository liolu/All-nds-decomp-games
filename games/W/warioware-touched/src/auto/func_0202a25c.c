/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005d08();                      /* extern */
M2C_UNK func_0200c834();                      /* extern */
M2C_UNK func_0200c8a4();                         /* extern */
M2C_UNK func_02012528();                      /* extern */
extern M2C_UNK func_ov017_02288288;
extern M2C_UNK func_ov034_022882f0;

void *func_0202a25c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &func_ov017_02288288;
    func_0200c8a4(arg0 + 0x164);
    func_02012528(arg0 + 0x154);
    M2C_FIELD(arg0, M2C_UNK **, 0x130) = &func_ov034_022882f0;
    func_0200c834(arg0 + 0x130);
    func_02005d08(arg0);
    return arg0;
}
