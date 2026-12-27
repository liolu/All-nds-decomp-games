#include "m2c.h"

M2C_UNK func_02018900(); /* extern */
M2C_UNK func_02036644();                            /* extern */
M2C_UNK func_02036698(); /* extern */
extern M2C_UNK data_020be404;
extern M2C_UNK data_0214d920;

M2C_UNK **func_02049b30(M2C_UNK **arg0) {
    *arg0 = &data_020be404;
    func_02036644();
    func_02036698(-0x20, -0x20, 0x120, 0xE0);
    func_02018900(0, &data_0214d920, 0x60);
    return arg0;
}
