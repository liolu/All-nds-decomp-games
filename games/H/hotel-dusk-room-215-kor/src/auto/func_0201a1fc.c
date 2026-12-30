#include "m2c.h"

M2C_UNK func_0208ad44();          /* extern */
M2C_UNK func_02098a60(); /* extern */
M2C_UNK func_02098f04(); /* extern */
M2C_UNK func_02098fa8();                   /* extern */
extern M2C_UNK data_02101f88;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_021105f8;

s32 func_0201a1fc(void *arg0) {
    func_0208ad44(&data_02101f88, 0);
    func_02098fa8(&data_021105f8);
    func_02098a60(&data_02104afc, 2, 1);
    func_02098f04(&data_02104afc);
    M2C_FIELD(arg0, s16 *, 4) = 3;
    return 0;
}
