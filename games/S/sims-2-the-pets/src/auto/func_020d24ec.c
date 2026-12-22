/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d79ec();                            /* extern */
M2C_UNK func_020deed0();                  /* extern */
extern M2C_UNK data_02116468;

M2C_UNK **func_020d24ec(M2C_UNK **arg0) {
    *arg0 = &data_02116468;
    func_020d79ec();
    func_020deed0(arg0);
    return arg0;
}
