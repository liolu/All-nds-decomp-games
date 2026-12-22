/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205d1b8();                  /* extern */
M2C_UNK func_0205d478();                            /* extern */
M2C_UNK func_0205da90();                  /* extern */
extern M2C_UNK data_020feb60;

M2C_UNK **func_0205d448(M2C_UNK **arg0) {
    *arg0 = &data_020feb60;
    func_0205d478();
    func_0205d1b8(arg0);
    func_0205da90(arg0);
    return arg0;
}
