/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c8c98();                  /* extern */
M2C_UNK func_02137bbc();                            /* extern */
extern M2C_UNK data_02197f7c;

M2C_UNK **func_02137c94(M2C_UNK **arg0) {
    *arg0 = &data_02197f7c;
    func_02137bbc();
    func_020c8c98(arg0);
    return arg0;
}
