#include "m2c.h"

M2C_UNK func_02055dbc();                      /* extern */
M2C_UNK func_0208a2cc();                      /* extern */
M2C_UNK func_020ddb68(); /* extern */
extern M2C_UNK data_020eced0;
extern M2C_UNK data_020ed438;
extern M2C_UNK data_020f5738;
extern M2C_UNK data_020f5768;
extern M2C_UNK func_02080474;
extern M2C_UNK func_020804bc;

void *func_0203ae98(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eced0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ed438;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f5738;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f5768;
    func_02055dbc(arg0 + 0x148);
    func_0208a2cc(arg0 + 0x18C);
    func_020ddb68(arg0 + 0x2A8, 3, 0x68, &func_02080474, &func_020804bc);
    return arg0;
}
