/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();          /* extern */
M2C_UNK func_0205eb84();                      /* extern */
M2C_UNK func_020603dc();                      /* extern */

void *func_0205e544(void *arg0) {
    func_0205eb84();
    func_0205eb84(arg0);
    func_02000e80(4, M2C_FIELD(arg0, s32 *, 0xC), 0, 0);
    func_020603dc(arg0);
    return arg0;
}
