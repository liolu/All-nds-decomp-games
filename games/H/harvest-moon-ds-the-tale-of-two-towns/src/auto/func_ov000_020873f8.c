/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_020268bc();                /* extern */
M2C_UNK func_02026a5c();                    /* extern */
extern M2C_UNK data_ov000_0208ed80;

void func_ov000_020873f8(void) {
    u16 temp_r1;

    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 0;
    func_02026a5c(M2C_FIELD(&data_ov000_0208ed80, s32 *, 4), temp_r1);
    func_020268bc(1, M2C_FIELD(&data_ov000_0208ed80, s32 *, 0));
}
