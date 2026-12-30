#include "m2c.h"

M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
M2C_UNK func_020ddb68(); /* extern */
extern M2C_UNK data_ov003_02202a5c;
extern M2C_UNK data_ov003_02202a88;
extern M2C_UNK data_ov003_02202ab4;
extern M2C_UNK func_0208c8f0;
extern M2C_UNK func_0208c904;

void *func_ov003_02200080(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_02202a5c;
    func_02025e30(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_02202a88;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_ov003_02202ab4;
    func_020ddb68(arg0 + 0x8FC, 4, 0x20, &func_0208c8f0, &func_0208c904);
    func_0208a5c0(arg0 + 0x97C);
    return arg0;
}
