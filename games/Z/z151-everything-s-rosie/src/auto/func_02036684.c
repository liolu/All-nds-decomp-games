/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201c414();                      /* extern */
M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_020213d0();                      /* extern */
M2C_UNK func_0203671c();                      /* extern */
extern M2C_UNK data_0206f5e8;
extern M2C_UNK data_0206f654;

void *func_02036684(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0206f5e8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0206f654;
    func_0203671c(arg0 + 0x50);
    func_0203671c(arg0 + 0x54);
    func_020213d0(arg0 + 0x38);
    func_0201c414(arg0 + 0x58);
    func_02020c9c(arg0);
    return arg0;
}
