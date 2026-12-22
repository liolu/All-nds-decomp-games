/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK *data_0205e324;
extern M2C_UNK func_02028350;

void func_020283d0(M2C_UNK *arg0) {
    if (arg0 == NULL) {
        data_0205e324 = &func_02028350;
        return;
    }
    data_0205e324 = arg0;
}
