#include "m2c.h"

M2C_UNK func_02068c50();        /* extern */
M2C_UNK func_02068d68();          /* extern */
extern M2C_UNK data_02101e7c;
extern M2C_UNK data_0214c14c;

M2C_UNK *func_020816f4(M2C_UNK arg0) {
    func_02068c50(&data_0214c14c, &data_02101e7c);
    func_02068d68(&data_0214c14c, arg0);
    return &data_0214c14c;
}
