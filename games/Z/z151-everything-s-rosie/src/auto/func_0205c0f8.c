/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_020213d0();                      /* extern */
M2C_UNK func_02038c40();                      /* extern */
extern M2C_UNK data_02075e88;
extern M2C_UNK data_02075ee8;

void *func_0205c0f8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02075e88;
    M2C_FIELD(arg0, M2C_UNK **, 0x78) = &data_02075ee8;
    func_020213d0(arg0 + 0xA0);
    func_020213d0(arg0 + 0xA4);
    func_020213d0(arg0 + 0xA8);
    func_02038c40(arg0);
    func_02020c9c(arg0);
    return arg0;
}
