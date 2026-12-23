/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                      /* extern */
M2C_UNK func_020581dc();                      /* extern */
M2C_UNK func_0206d860();                      /* extern */

void *func_0206f5bc(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_r4 != NULL) {
        func_0206d860(temp_r4);
        func_0200871c(temp_r4);
    }
    func_020581dc(arg0 + 4);
    func_0200871c(arg0);
    return arg0;
}
