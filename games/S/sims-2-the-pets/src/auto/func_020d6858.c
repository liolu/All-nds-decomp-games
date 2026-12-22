/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d5ee0();                            /* extern */
M2C_UNK func_020d79ec();                  /* extern */
M2C_UNK func_020deed0();                  /* extern */
extern M2C_UNK data_02116654;

M2C_UNK **func_020d6858(M2C_UNK **arg0) {
    *arg0 = &data_02116654;
    func_020d5ee0();
    func_020d79ec(arg0);
    func_020deed0(arg0);
    return arg0;
}
