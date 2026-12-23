/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_0209d9a0();                      /* extern */
M2C_UNK func_020ccb04();                      /* extern */

void *func_020a7384(void *arg0) {
    func_02004634(M2C_FIELD(arg0, void **, 0x24));
    func_0209d9a0(arg0 + 0x14);
    func_020ccb04(arg0);
    func_02004634(arg0);
    return arg0;
}
