/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02034934();                            /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_02102cac;

M2C_UNK **func_02004eac(M2C_UNK **arg0) {
    *arg0 = &data_02102cac;
    func_02034934();
    func_02059e0c(arg0);
    return arg0;
}
