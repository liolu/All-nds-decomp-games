/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202e488();                            /* extern */
M2C_UNK func_020deed0();                  /* extern */
extern M2C_UNK data_02106e84;

M2C_UNK **func_0202e850(M2C_UNK **arg0) {
    *arg0 = &data_02106e84;
    func_0202e488();
    func_020deed0(arg0);
    return arg0;
}
