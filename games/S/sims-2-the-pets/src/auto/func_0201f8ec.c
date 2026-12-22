/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020b3f84();                      /* extern */

void func_0201f8ec(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x92) != 0) {
        func_020b3f84(arg0 + 0x94);
        return;
    }
    func_020b3f84(arg0 + 0x1B8);
    func_020b3f84(arg0 + 0x2DC);
}
