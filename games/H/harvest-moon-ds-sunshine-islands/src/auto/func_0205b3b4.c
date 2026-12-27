#include "m2c.h"

M2C_UNK func_02027698(); /* extern */
M2C_UNK func_0205b388();                            /* extern */
extern M2C_UNK data_020bfc74;
extern M2C_UNK data_020bfc84;
extern M2C_UNK func_0205b43c;
extern M2C_UNK func_0205b440;

void *func_0205b3b4(void *arg0) {
    func_0205b388();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bfc74;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020bfc84;
    func_02027698(arg0 + 8, 0x10, 8, &func_0205b440, &func_0205b43c);
    return arg0;
}
