/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d5ee0();                            /* extern */
M2C_UNK func_020d79ec();                  /* extern */
extern M2C_UNK data_02116654;

M2C_UNK **func_020d6888(M2C_UNK **arg0) {
    *arg0 = &data_02116654;
    func_020d5ee0();
    func_020d79ec(arg0);
    return arg0;
}
