/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020342ec();                  /* extern */
M2C_UNK func_0204a988();                  /* extern */
M2C_UNK func_02093518();                            /* extern */
extern M2C_UNK data_020e9460;

M2C_UNK **func_020934e8(M2C_UNK **arg0) {
    *arg0 = &data_020e9460;
    func_02093518();
    func_0204a988(arg0);
    func_020342ec(arg0);
    return arg0;
}
