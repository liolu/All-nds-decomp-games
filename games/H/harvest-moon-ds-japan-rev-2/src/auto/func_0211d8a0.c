/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c3014();                      /* extern */
M2C_UNK func_020f2490();                      /* extern */
M2C_UNK func_02131644();                            /* extern */
extern M2C_UNK data_0217f5a0;
extern M2C_UNK data_0218899c;
extern M2C_UNK data_021889cc;
extern M2C_UNK data_02188c64;
extern M2C_UNK data_02188ec0;
extern M2C_UNK data_0218d674;
extern M2C_UNK data_0218e1ec;

void *func_0211d8a0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218e1ec;
    func_02131644();
    M2C_FIELD(arg0, M2C_UNK **, 0x2D4) = &data_02188ec0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2D4) = &data_0217f5a0;
    M2C_FIELD(arg0, M2C_UNK **, 0x134) = &data_0218899c;
    M2C_FIELD(arg0, M2C_UNK **, 0x134) = &data_021889cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x134) = &data_02188c64;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_0218d674;
    func_020f2490(arg0);
    func_020c3014(arg0);
    return arg0;
}
