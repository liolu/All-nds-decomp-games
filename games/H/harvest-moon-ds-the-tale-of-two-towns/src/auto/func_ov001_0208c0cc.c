/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_0208efb8();                        /* extern */
extern M2C_UNK func_ov001_0208c06c;
extern M2C_UNK func_ov001_0208c0a0;

void func_ov001_0208c0cc(void) {
    void *temp_r0;

    temp_r0                                                 = func_ov001_0208efb8();
    M2C_FIELD(temp_r0, M2C_UNK **, 0x10)                    = &func_ov001_0208c06c;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x14)                    = &func_ov001_0208c0a0;
    *M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s8 **, 0x4C) = 0x19;
}
