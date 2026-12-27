/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_0208efb8();                        /* extern */
extern M2C_UNK func_ov001_020760c8;

void func_ov001_0207618c(void) {
    void *temp_r0;

    temp_r0 = func_ov001_0208efb8();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0x18) = &func_ov001_020760c8;
    }
}
