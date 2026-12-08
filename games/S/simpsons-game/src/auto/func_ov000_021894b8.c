/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0200f744(void *);                      /* extern */
M2C_UNK func_0201e47c(void *);                      /* extern */
M2C_UNK func_02057450(void *);                      /* extern */

void *func_ov000_021894b8(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x3C);
    if (temp_r4 != NULL) {
        func_02057450(temp_r4);
        func_0200f744(temp_r4);
    }
    func_0201e47c(arg0 + 4);
    func_0200f744(arg0);
    return arg0;
}
