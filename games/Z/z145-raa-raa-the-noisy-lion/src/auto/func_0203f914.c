/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201c420();                      /* extern */
M2C_UNK func_020216a8();                         /* extern */
extern M2C_UNK data_0207353c;
extern M2C_UNK data_02073598;

void *func_0203f914(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0207353c;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02073598;
    func_020216a8(arg0 + 0x30);
    func_0201c420(arg0 + 0x20);
    return arg0;
}
