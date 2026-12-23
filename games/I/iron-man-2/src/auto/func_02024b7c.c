/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_02020ef4();                      /* extern */
M2C_UNK func_0203c70c();                      /* extern */

void *func_02024b7c(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x6C);
    if (temp_r4 != NULL) {
        func_0203c70c(temp_r4);
        func_02009958(temp_r4);
    }
    func_02020ef4(arg0);
    func_02009958(arg0);
    return arg0;
}
