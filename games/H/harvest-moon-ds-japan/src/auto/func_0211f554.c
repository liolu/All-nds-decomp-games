/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c4314();                      /* extern */
M2C_UNK func_020f3d6c();                      /* extern */
M2C_UNK func_021333e0();                            /* extern */
extern M2C_UNK data_021811a0;
extern M2C_UNK data_0218a59c;
extern M2C_UNK data_0218a5cc;
extern M2C_UNK data_0218a864;
extern M2C_UNK data_0218aac0;
extern M2C_UNK data_0218f274;
extern M2C_UNK data_0218fdec;

void *func_0211f554(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218fdec;
    func_021333e0();
    M2C_FIELD(arg0, M2C_UNK **, 0x2D4) = &data_0218aac0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2D4) = &data_021811a0;
    M2C_FIELD(arg0, M2C_UNK **, 0x134) = &data_0218a59c;
    M2C_FIELD(arg0, M2C_UNK **, 0x134) = &data_0218a5cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x134) = &data_0218a864;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_0218f274;
    func_020f3d6c(arg0);
    func_020c4314(arg0);
    return arg0;
}
