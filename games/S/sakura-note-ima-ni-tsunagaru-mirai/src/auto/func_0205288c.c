#include "m2c.h"

M2C_UNK func_01ffebac();              /* extern */
M2C_UNK func_020086a4(); /* extern */
M2C_UNK func_0202d70c();                      /* extern */
extern M2C_UNK data_02096378;
extern M2C_UNK data_020af480;
extern M2C_UNK func_02051368;

void *func_0205288c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02096378;
    func_01ffebac(&data_020af480, M2C_FIELD(arg0, s32 *, 0x30F8));
    func_020086a4(arg0 + 4, 3, 0x1050, &func_02051368);
    func_0202d70c(arg0);
    return arg0;
}
