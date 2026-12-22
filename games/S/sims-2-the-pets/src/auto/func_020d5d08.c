/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d5a20();                            /* extern */
M2C_UNK func_020d79ec();                  /* extern */
extern M2C_UNK data_0211663c;

M2C_UNK **func_020d5d08(M2C_UNK **arg0) {
    *arg0 = &data_0211663c;
    func_020d5a20();
    func_020d79ec(arg0);
    return arg0;
}
