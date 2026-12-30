#include "m2c.h"

M2C_UNK func_020257d4();                         /* extern */
extern M2C_UNK data_ov037_021fecdc;
extern M2C_UNK data_020eb968;
extern M2C_UNK data_ov037_021fed24;
extern M2C_UNK data_ov037_021fed5c;
extern M2C_UNK data_ov037_021fed70;

void *func_ov037_021fd640(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb968;
    func_020257d4(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_ov037_021fecdc;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov037_021fed24;
    M2C_FIELD(arg0, M2C_UNK **, 4)     = &data_ov037_021fed5c;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_ov037_021fed70;
    return arg0;
}
