#include "m2c.h"

M2C_UNK func_02027698(); /* extern */
M2C_UNK func_0205b388();                            /* extern */
extern M2C_UNK data_020c0e4c;
extern M2C_UNK data_020c0e5c;
extern M2C_UNK func_0205b43c;
extern M2C_UNK func_0205b440;

void *func_02065f2c(void *arg0) {
    func_0205b388();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c0e4c;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020c0e5c;
    func_02027698(arg0 + 8, 0x18, 8, &func_0205b440, &func_0205b43c);
    return arg0;
}
