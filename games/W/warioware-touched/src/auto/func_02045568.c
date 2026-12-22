/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005d08();                      /* extern */
M2C_UNK func_02007054();                      /* extern */
M2C_UNK func_02015284();                      /* extern */
M2C_UNK func_02016690();                      /* extern */
extern M2C_UNK data_020c6acc;
extern M2C_UNK data_02113460;

void *func_02045568(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_02113460;
    M2C_FIELD(arg0, M2C_UNK **, 0x254) = &data_020c6acc;
    func_02015284(arg0 + 0x254);
    M2C_FIELD(arg0, M2C_UNK **, 0x20C) = &data_020c6acc;
    func_02015284(arg0 + 0x20C);
    func_02016690(arg0 + 0x19C);
    func_02016690(arg0 + 0x12C);
    func_02005d08(arg0);
    func_02007054(arg0);
    return arg0;
}
