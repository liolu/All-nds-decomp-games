/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0204f954();                            /* extern */
M2C_UNK func_0204fa6c();                      /* extern */

void func_ov007_020be95c(void *arg0) {
    void **temp_r0;

    if (M2C_FIELD(arg0, void ***, 0x18) != NULL) {
        func_0204f954();
        temp_r0 = M2C_FIELD(arg0, void ***, 0x18);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0, 0);
        M2C_FIELD(arg0, void ***, 0x18) = NULL;
    }
    func_0204fa6c(arg0);
}
