/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202eec8();        /* extern */
extern M2C_UNK data_020af5d4;
extern M2C_UNK data_020b4f54;

void **func_0202aeb0(void **arg0) {
    if (*arg0 == NULL) {
        func_0202eec8(&data_020af5d4, &data_020b4f54);
    }
    *arg0 = M2C_FIELD(*arg0, void **, 4);
    return arg0;
}
