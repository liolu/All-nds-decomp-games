/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005d08();                      /* extern */
M2C_UNK func_0200fd74();                      /* extern */
M2C_UNK func_02015284();                      /* extern */
M2C_UNK func_02016690();                      /* extern */
extern M2C_UNK data_020c6acc;
extern M2C_UNK data_ov027_02287830;

void *func_02029d7c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov027_02287830;
    M2C_FIELD(arg0, M2C_UNK **, 0x1F8) = &data_020c6acc;
    func_02015284(arg0 + 0x1F8);
    func_02016690(arg0 + 0x188);
    func_0200fd74(arg0 + 0x15C);
    func_0200fd74(arg0 + 0x130);
    func_02005d08(arg0);
    return arg0;
}
