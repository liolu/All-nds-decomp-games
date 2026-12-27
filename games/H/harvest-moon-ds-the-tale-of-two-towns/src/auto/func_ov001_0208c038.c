/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_0208efb8();                        /* extern */
extern M2C_UNK func_ov001_0208bfd8;
extern M2C_UNK func_ov001_0208c00c;

void func_ov001_0208c038(void) {
    void *temp_r0;

    temp_r0 = func_ov001_0208efb8();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0x10) = &func_ov001_0208bfd8;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x14) = &func_ov001_0208c00c;
    }
}
