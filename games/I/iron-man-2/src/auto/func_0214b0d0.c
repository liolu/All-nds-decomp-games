/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_02143a78();                      /* extern */
M2C_UNK func_021499e0();                      /* extern */

void *func_0214b0d0(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 8);
    if (temp_r4 != NULL) {
        func_021499e0(temp_r4);
        func_02009958(temp_r4);
    }
    func_02143a78(arg0);
    func_02009958(arg0);
    return arg0;
}
