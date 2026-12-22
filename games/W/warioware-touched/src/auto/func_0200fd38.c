/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02007054();                  /* extern */
M2C_UNK func_0200f7b0();                  /* extern */
M2C_UNK func_0200fb0c();                            /* extern */
M2C_UNK func_02010870();                  /* extern */
extern M2C_UNK data_020c6830;

M2C_UNK **func_0200fd38(M2C_UNK **arg0) {
    *arg0 = &data_020c6830;
    func_0200fb0c();
    func_0200f7b0(arg0);
    func_02010870(arg0);
    func_02007054(arg0);
    return arg0;
}
