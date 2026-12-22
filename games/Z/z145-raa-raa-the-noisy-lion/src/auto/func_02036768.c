/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201c420();                      /* extern */
M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_020216a8();                      /* extern */
M2C_UNK func_02036800();                      /* extern */
extern M2C_UNK data_02072a88;
extern M2C_UNK data_02072af4;

void *func_02036768(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02072a88;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02072af4;
    func_02036800(arg0 + 0x50);
    func_02036800(arg0 + 0x54);
    func_020216a8(arg0 + 0x38);
    func_0201c420(arg0 + 0x58);
    func_02020f74(arg0);
    return arg0;
}
