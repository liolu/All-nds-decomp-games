#include "m2c.h"

M2C_UNK func_02024f0c();                         /* extern */
extern M2C_UNK data_ov037_021fe25c;
extern M2C_UNK data_ov037_021fe2a4;
extern M2C_UNK data_ov037_021fe2d0;
extern M2C_UNK data_ov037_021fe308;
extern M2C_UNK data_ov037_021fe31c;

void *func_ov037_021fcbc0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov037_021fe2a4;
    func_02024f0c(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_ov037_021fe25c;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov037_021fe2d0;
    M2C_FIELD(arg0, M2C_UNK **, 4)     = &data_ov037_021fe308;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_ov037_021fe31c;
    return arg0;
}
