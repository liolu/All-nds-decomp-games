/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020238a4();                      /* extern */
M2C_UNK func_02024030();                      /* extern */
M2C_UNK func_0204c884();                      /* extern */
M2C_UNK func_020c8c98();                      /* extern */
extern M2C_UNK data_02189c0c;
extern M2C_UNK data_02189c48;
extern M2C_UNK data_02189c5c;
extern M2C_UNK data_02189c70;
extern M2C_UNK data_02189f84;
extern M2C_UNK data_0218a8fc;
extern M2C_UNK data_0218a910;
extern M2C_UNK data_0218e27c;

void *func_02045104(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_0218e27c;
    M2C_FIELD(arg0, M2C_UNK **, 0x1F18) = &data_02189f84;
    func_020238a4(arg0 + 0x1F18);
    M2C_FIELD(arg0, M2C_UNK **, 0x1EE8) = &data_0218a8fc;
    M2C_FIELD(arg0, M2C_UNK **, 0x1EE8) = &data_0218a910;
    M2C_FIELD(arg0, M2C_UNK **, 0x1EE8) = &data_02189c70;
    M2C_FIELD(arg0, M2C_UNK **, 0x1EB8) = &data_02189c48;
    M2C_FIELD(arg0, M2C_UNK **, 0x1EB8) = &data_02189c5c;
    M2C_FIELD(arg0, M2C_UNK **, 0x1EB8) = &data_02189c70;
    M2C_FIELD(arg0, M2C_UNK **, 0x1EAC) = &data_02189c0c;
    func_02024030(arg0 + 0x1EAC);
    M2C_FIELD(arg0, M2C_UNK **, 0x1E7C) = &data_02189c48;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E7C) = &data_02189c5c;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E7C) = &data_02189c70;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E70) = &data_02189c0c;
    func_02024030(arg0 + 0x1E70);
    M2C_FIELD(arg0, M2C_UNK **, 0x1E40) = &data_02189c48;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E40) = &data_02189c5c;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E40) = &data_02189c70;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E34) = &data_02189c0c;
    func_02024030(arg0 + 0x1E34);
    func_0204c884(arg0);
    func_020c8c98(arg0);
    return arg0;
}
