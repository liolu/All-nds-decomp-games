/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020327e8();              /* extern */
s32 func_02032ed0();                       /* extern */
void *func_ov004_02136d78();                        /* extern */
extern M2C_UNK data_ov004_02141274;
extern M2C_UNK data_ov004_0214128c;

void func_ov004_02136d98(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4                      = func_ov004_02136d78();
    temp_r0                      = func_02032ed0(&data_ov004_02141274);
    M2C_FIELD(temp_r4, s32 *, 4) = temp_r0;
    func_020327e8(temp_r0, &data_ov004_0214128c);
}
