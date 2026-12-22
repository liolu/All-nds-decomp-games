/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020b9098();                            /* extern */
M2C_UNK func_020b90f8();                            /* extern */

void func_020d31ac(u32 *arg0) {
    if (((u32) *arg0 >> 0x1F) != 0) {
        func_020b90f8();
        return;
    }
    func_020b9098();
}
