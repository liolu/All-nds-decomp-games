/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02054a6c();             /* extern */

void func_0205c404(void *arg0) {
    void *temp_r0;

    temp_r0 = *M2C_FIELD(arg0, void ***, 4);
    if (M2C_FIELD(temp_r0, u8 *, 0xDA) == 0) {
        return;
    }
    func_02054a6c(temp_r0, 0);
}
