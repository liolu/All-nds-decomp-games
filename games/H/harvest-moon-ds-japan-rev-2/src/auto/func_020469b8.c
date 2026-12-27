/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02021920();                      /* extern */
M2C_UNK func_020220ac();                      /* extern */
M2C_UNK func_0204a3ac();                      /* extern */
M2C_UNK func_020c3014();                      /* extern */
extern M2C_UNK data_0217de80;
extern M2C_UNK data_0217debc;
extern M2C_UNK data_0217ded0;
extern M2C_UNK data_0217dee4;
extern M2C_UNK data_0217e208;
extern M2C_UNK data_02185060;

void *func_020469b8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_02185060;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E74) = &data_0217e208;
    func_02021920(arg0 + 0x1E74);
    M2C_FIELD(arg0, M2C_UNK **, 0x1E40) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E40) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E40) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E34) = &data_0217de80;
    func_020220ac(arg0 + 0x1E34);
    func_0204a3ac(arg0);
    func_020c3014(arg0);
    return arg0;
}
