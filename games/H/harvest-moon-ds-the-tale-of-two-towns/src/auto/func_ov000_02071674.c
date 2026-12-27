/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_02085b24();  /* extern */
void *func_ov000_02086b28();        /* extern */
extern void *data_ov000_0208ec6c;

void func_ov000_02071674(void) {
    void *temp_r0;

    temp_r0                                     = func_ov000_02086b28(0x64, 4);
    data_ov000_0208ec6c                         = temp_r0;
    M2C_FIELD(data_ov000_0208ec6c, s32 *, 0x60) = func_ov000_02085b24(8, temp_r0, 0xC);
}
