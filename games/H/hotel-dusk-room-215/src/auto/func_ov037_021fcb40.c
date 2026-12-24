#include "m2c.h"

M2C_UNK func_02024e2c();                         /* extern */
extern M2C_UNK data_ov037_021fe1f8;
extern M2C_UNK data_ov037_021fe240;
extern M2C_UNK data_ov037_021fe26c;
extern M2C_UNK data_ov037_021fe2a4;
extern M2C_UNK data_ov037_021fe2b8;

void *func_ov037_021fcb40(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov037_021fe240;
    func_02024e2c(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_ov037_021fe1f8;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov037_021fe26c;
    M2C_FIELD(arg0, M2C_UNK **, 4)     = &data_ov037_021fe2a4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_ov037_021fe2b8;
    return arg0;
}
