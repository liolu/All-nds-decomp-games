#include "m2c.h"

M2C_UNK func_02025e30();                         /* extern */
extern M2C_UNK data_ov037_02201738;
extern M2C_UNK data_ov037_02201780;
extern M2C_UNK data_ov037_022017ac;
extern M2C_UNK data_ov037_022017e4;
extern M2C_UNK data_ov037_022017f8;

void *func_ov037_02200080(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov037_02201780;
    func_02025e30(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_ov037_02201738;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov037_022017ac;
    M2C_FIELD(arg0, M2C_UNK **, 4)     = &data_ov037_022017e4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_ov037_022017f8;
    return arg0;
}
