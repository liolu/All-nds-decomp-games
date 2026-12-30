#include "m2c.h"

M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_020891fc();                      /* extern */
M2C_UNK func_020dbcac(); /* extern */
extern M2C_UNK data_ov003_021ff59c;
extern M2C_UNK data_ov003_021ff5c8;
extern M2C_UNK data_ov003_021ff5f4;
extern M2C_UNK func_0208b1a8;
extern M2C_UNK func_0208b1bc;

void *func_ov003_021fcbc0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_021ff59c;
    func_02024f0c(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_021ff5c8;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_ov003_021ff5f4;
    func_020dbcac(arg0 + 0x8FC, 4, 0x20, &func_0208b1a8, &func_0208b1bc);
    func_020891fc(arg0 + 0x97C);
    return arg0;
}
