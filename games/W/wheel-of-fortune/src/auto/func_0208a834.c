/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                      /* extern */
M2C_UNK func_02042bd8();                      /* extern */
M2C_UNK func_0208aaf8();                      /* extern */

void *func_0208a834(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 8);
    if (temp_r4 != NULL) {
        func_0208aaf8(temp_r4);
        func_02008000(temp_r4);
    }
    func_02042bd8(arg0 + 4);
    func_02008000(arg0);
    return arg0;
}
