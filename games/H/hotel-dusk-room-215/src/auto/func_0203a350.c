#include "m2c.h"

M2C_UNK func_02055104();                      /* extern */
M2C_UNK func_02088ab8();                      /* extern */
M2C_UNK func_020db9c0(); /* extern */
extern M2C_UNK data_020ea198;
extern M2C_UNK data_020ea688;
extern M2C_UNK data_020f3060;
extern M2C_UNK data_020f3090;
extern M2C_UNK func_0207ec60;
extern M2C_UNK func_0207eca8;

void *func_0203a350(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea198;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ea688;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f3060;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f3090;
    func_02055104(arg0 + 0x148);
    func_02088ab8(arg0 + 0x18C);
    func_020db9c0(arg0 + 0x2A8, 3, 0x68, &func_0207ec60, &func_0207eca8);
    return arg0;
}
