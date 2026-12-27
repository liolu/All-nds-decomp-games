/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_0208efb8();                        /* extern */
extern M2C_UNK func_ov001_0208cb58;
extern M2C_UNK func_ov001_0208cb8c;

void func_ov001_0208cbb8(void) {
    void *temp_r0;

    temp_r0                              = func_ov001_0208efb8();
    M2C_FIELD(temp_r0, M2C_UNK **, 0x10) = &func_ov001_0208cb58;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x14) = &func_ov001_0208cb8c;
}
