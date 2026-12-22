#include "m2c.h"

M2C_UNK func_020024b4();                         /* extern */
M2C_UNK func_0203ae8c();                      /* extern */
extern M2C_UNK data_020d8f00;
extern void **data_020ec368;

void *func_0203af60(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_020d8f00;
    func_020024b4(arg0 + 0x1C);
    func_0203ae8c(arg0);
    if (arg0 != NULL) {
        M2C_FIELD(*data_020ec368, M2C_UNK(**)(void **, void *), 0xC)(data_020ec368, arg0);
    }
    return arg0;
}
