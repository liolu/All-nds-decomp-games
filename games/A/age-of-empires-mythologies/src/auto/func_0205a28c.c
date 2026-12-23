/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_02021ad4();                      /* extern */

void *func_0205a28c(void *arg0) {
    func_02004634(M2C_FIELD(arg0, void **, 0xC));
    func_02021ad4(arg0 + 4);
    func_02004634(arg0);
    return arg0;
}
