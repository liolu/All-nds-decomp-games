/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();                  /* extern */
M2C_UNK func_02000e54();             /* extern */
M2C_UNK func_0207db10();                      /* extern */

void func_02068dc8(void **arg0) {
    void *temp_r0;

    temp_r0 = *arg0;
    if (M2C_FIELD(temp_r0, u16 *, 8) == 0) {
        func_02000e20(temp_r0, 0x17U);
        func_02000e54(*arg0, 0);
    } else {
        func_02000e20(temp_r0, M2C_FIELD(temp_r0, u8 *, 0x10A));
        func_02000e54(*arg0, 7);
    }
    func_0207db10(*arg0);
}
