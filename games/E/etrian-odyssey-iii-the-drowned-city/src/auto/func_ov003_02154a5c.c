/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0207be64();                /* extern */
M2C_UNK func_0208aed8();   /* extern */
M2C_UNK func_0208b440();                            /* extern */
extern void *data_ov003_02166b00;

void func_ov003_02154a5c(void) {
    void *temp_r5;

    temp_r5 = data_ov003_02166b00;
    func_0207be64(M2C_FIELD(temp_r5, s32 *, 0x18), 2);
    func_0208b440();
    func_0208aed8(0, 0, 1);
    M2C_FIELD(temp_r5, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x10) = 0x31;
}
