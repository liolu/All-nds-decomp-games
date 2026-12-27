/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d790(); /* extern */
M2C_UNK func_ov000_0206d944();               /* extern */
M2C_UNK func_ov000_0206dda4();               /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_0207c404();                      /* extern */
M2C_UNK func_ov000_0207c50c();                      /* extern */
M2C_UNK func_ov000_0207cb80();                      /* extern */
void *func_ov000_02086b28();        /* extern */
extern M2C_UNK data_ov000_0208ecec;
extern M2C_UNK func_ov000_0207c614;

void func_ov000_0207c3a4(void) {
    void *temp_r0;

    temp_r0                                     = func_ov000_02086b28(0x20, 4);
    M2C_FIELD(&data_ov000_0208ecec, void **, 4) = temp_r0;
    M2C_FIELD(temp_r0, s8 *, 0x1D)              = 0;
    func_ov000_0207c404();
    func_ov000_0206dda4(1);
    func_ov000_0206d790(0x2F, -1, 0);
    func_ov000_0206d944(0);
    func_ov000_0207c50c();
    func_ov000_0207cb80();
    func_ov000_02071554(&func_ov000_0207c614);
}
